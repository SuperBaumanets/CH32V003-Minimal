#include "../../peripheral/inc/rcc_reg.h"
#include "../../peripheral/inc/uart_reg.h"
#include "../../peripheral/inc/gpio_reg.h"

#include "../../common/inc/reg_access.h" 

#define GPIO_USART_PD_TX    5   // USART TX PD5
#define GPIO_USART_PD_RX    6   // USART TX PD5

#define GPIO_PD_0           0   // PD0
#define PD0_PULLUP          XWRITE_REG_FIELD(GPIOD_OUTDR, GPIOD_OUTDR_MASK, GPIOD_OUTDR_POS(GPIO_PD_0), GPIOD_OUTDR_PullUp)
#define PD0_PULLDOWN        XWRITE_REG_FIELD(GPIOD_OUTDR, GPIOD_OUTDR_MASK, GPIOD_OUTDR_POS(GPIO_PD_0), GPIOD_OUTDR_PullDown)

#define DATA_SIZE           64

int main(void) {
    // Setup PLL clock
    // Turn off PLL
    WRF(RCC_CTLR, RCC_CTRL_PLLRDY, RCC_CTRL_PLLRDY_UNLOCK); 

    // Turn on HSI
    WRF(RCC_CTLR, RCC_CTLR_HSION, RCC_CTLR_HSION_ENABLE);

    // Wait for HSI is ready
    while(!(RRF(RCC_CTLR, RCC_CTRL_HSIRDY))){}
    // Enable clock security system
    WRF(RCC_CTLR, RCC_CTRL_CSSON, RCC_CTRL_CSSON_ENABLE);

    // Setup HSI for clock source for PLL
    WRF(RCC_CFGR0, RCC_CFGR0_PLLSRC, RCC_CFGR0_PLLSRC_HSI);
    // Turn on PLL
    WRF(RCC_CTLR, RCC_CTLR_PLL, RCC_CTLR_PLL_ENABLE);

    // Setup SYSCLK
    // Wait till PLL is ready
    while(!(RRF(RCC_CTLR, RCC_CTRL_PLLRDY))){}
   
    // Wait till PLL is used as system clock source
    WRF(RCC_CFGR0, RCC_CFGR0_SW, RCC_CFGR0_SW_PLL);
    while (RRF(RCC_CFGR0, RCC_CFGR0_SWS) != RCC_CFGR0_SWS_PLL ){}

    // Set HB clock source prescaler off
    WRF(RCC_CFGR0, RCC_CFGR0_HPRE, RCC_CFGR0_HPRE_DVDD_OFF);

    // Setup PB2 peripheral clock
    WRF(RCC_APB2PCENR, RCC_APB2PCENR_USART1EN, RCC_APB2PCENR_USART1EN_ON);
    WRF(RCC_APB2PCENR, RCC_APB2PCENR_IOPDEN, RCC_APB2PCENR_IOPDEN_ON);
    WRF(RCC_APB2PCENR, RCC_APB2PCENR_AFIOEN, RCC_APB2PCENR_AFIOEN_ON);

    // Setup GPIO
    // Setup TX
    XWRITE_REG_FIELD(GPIOD_CFGLR, GPIOD_CFGLR_MODE_MASK, GPIOD_CFGLR_MODE_POS(GPIO_USART_PD_TX), GPIOD_CFGLR_MODE_10);
    XWRITE_REG_FIELD(GPIOD_CFGLR, GPIOD_CFGLR_CNF_MASK, GPIOD_CFGLR_CNF_POS(GPIO_USART_PD_TX), GPIOD_CFGLR_CNF_MPP);
    // Setup RX
    XWRITE_REG_FIELD(GPIOD_CFGLR, GPIOD_CFGLR_MODE_MASK, GPIOD_CFGLR_MODE_POS(GPIO_USART_PD_RX), GPIOD_CFGLR_MODE_INPUT);
    XWRITE_REG_FIELD(GPIOD_CFGLR, GPIOD_CFGLR_CNF_MASK, GPIOD_CFGLR_CNF_POS(GPIO_USART_PD_RX), GPIOD_CFGLR_CNF_FI);

    XWRITE_REG_FIELD(GPIOD_CFGLR, GPIOD_CFGLR_MODE_MASK, GPIOD_CFGLR_MODE_POS(GPIO_PD_0), GPIOD_CFGLR_MODE_10);
    XWRITE_REG_FIELD(GPIOD_CFGLR, GPIOD_CFGLR_CNF_MASK, GPIOD_CFGLR_CNF_POS(GPIO_PD_0), GPIOD_CFGLR_CNF_PP);

    // Setup UART
    // Setup baudrate
    // USARTDIV = 48 000 000 / (16 * 115200) = 48 000 000 / 1 843 200 = 26.041666666666668
    // DIV_M = 26 (hex -> 0x1a)
    // DIV_F = 0.041666666666668 * 16 = 1 (hex -> 0x1)
    WRF(USART_BRR, USART_BRR_DIVM, 0x1A);
    WRF(USART_BRR, USART_BRR_DIVF, 0x1);
    // Disable UART
    WRF(USART_CTRL1, USART_CTRL1_UE, USART_CTRL1_UE_CLEAR);
    // 8 data bits
    WRF(USART_CTRL1, USART_CTRL1_M, USART_CTRL1_M_8);
    // Enable transmitter
    WRF(USART_CTRL1, USART_CTRL1_TE, USART_CTRL1_TE_ENABLE);
    // Enable receiver
    WRF(USART_CTRL1, USART_CTRL1_RE, USART_CTRL1_RE_ENABLE);
    // 1 stop bit
    WRF(USART_CTRL2, USART_CTRL2_STOP, USART_CTRL2_STOP_1);
    // Enable UART
    WRF(USART_CTRL1, USART_CTRL1_UE, USART_CTRL1_UE_ENABLE);

    static volatile unsigned char data[DATA_SIZE];
    unsigned char i = 0;

    while(1){

        // Receive data
        while(!(RRF(USART_STAT, USART_STAT_RXNE)));
        data[i] = RR8(USART_DATA);

        // Send Data
        if(data[i] == '\n' || data[i] == '\r' || i >= DATA_SIZE){
            for(unsigned char j = 0; j < i; j++){
                while(!(RRF(USART_STAT, USART_STAT_TXE)));
                WR8(USART_DATA, data[j]);
            }
            i=0;
        }
        else{
            i++;
        }
    }

    return 0;
}