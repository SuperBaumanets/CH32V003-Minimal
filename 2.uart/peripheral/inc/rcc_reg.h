#ifndef RCC_REG_H
#define RCC_REG_H

#define RCC_CTLR_BASE               0x40021000


#define RCC_CTLR                    (RCC_CTLR_BASE + 0x00)   // Clock control register

#define RCC_CTLR_HSION
#define RCC_CTLR_HSION_POS          (0)    // Position Internal high-speed clock (24MHz) enable control bit.
#define RCC_CTLR_HSION_MASK         (0b1)  // Mask Internal high-speed clock (24MHz) enable control bit.
#define RCC_CTLR_HSION_ENABLE       (0b1)  // Enable the HSI oscillator.
#define RCC_CTLR_HSION_DISABLE      (0b0)  // Disable the HSI oscillator.

#define RCC_CTRL_HSIRDY
#define RCC_CTRL_HSIRDY_POS         (1)     // Position Internal high-speed clock (24MHz) Stable Ready flag bit
#define RCC_CTRL_HSIRDY_MASK        (0b1)   // Mask Internal high-speed clock (24MHz) Stable Ready flag bit
#define RCC_CTRL_HSIRDY_STABLE      (0b1)   // The internal high-speed clock (24MHz) is stable
#define RCC_CTRL_HSIRDY_N_STABLE    (0b0)   // The internal high-speed clock (24MHz) is not stable

#define RCC_CTRL_CSSON
#define RCC_CTRL_CSSON_POS          (19)     // Pos Clock security system enable control bit.
#define RCC_CTRL_CSSON_MASK         (0b1)    // Mask Clock security system enable control bit.
#define RCC_CTRL_CSSON_ENABLE       (0b1)    // Enable the clock security system
#define RCC_CTRL_CSSON_TURNOFF      (0b0)    // Turns off the clock security system.

#define RCC_CTLR_PLL
#define RCC_CTLR_PLL_POS            (24)    // Position PLL clock enable bit
#define RCC_CTLR_PLL_MASK           (0b1)   // Mask PLL clock enable bit
#define RCC_CTLR_PLL_ENABLE         (0b1)   // PLL clock enable control bit.  Enables the PLL clock
#define RCC_CTLR_PLLO_TURNOFF       (0b0)   // PLL clock enable control bit.  Turn off the PLL clock

#define RCC_CTRL_PLLRDY
#define RCC_CTRL_PLLRDY_POS         (25)    // Position PLL clock-ready lock flag bit.
#define RCC_CTRL_PLLRDY_MASK        (0b1)   // Mask PLL clock-ready lock flag bit.
#define RCC_CTRL_PLLRDY_LOCK        (0b1)   // PLL clock-ready lock flag bit.
#define RCC_CTRL_PLLRDY_UNLOCK      (0b0)   // PLL clock-ready unlock flag bit.


#define RCC_CFGR0                   (RCC_CTLR_BASE + 0x04)  // Clock configuration register 0

#define RCC_CFGR0_SW
#define RCC_CFGR0_SW_POS            (0)     // Position Select the system clock source.
#define RCC_CFGR0_SW_MASK           (0x3)   // MASK Select the system clock source.
#define RCC_CFGR0_SW_HSI            (0b00)  // HSI as system clock.
#define RCC_CFGR0_SW_HSE            (0b01)  // HSE as system clock
#define RCC_CFGR0_SW_PLL            (0b10)  // PLL output as system clock.
#define RCC_CFGR0_SW_NOT_AVAIBLE    (0b11)  // Not available.

#define RCC_CFGR0_SWS
#define RCC_CFGR0_SWS_POS           (2)     // Position System clock (SYSCLK) status (hardware set).
#define RCC_CFGR0_SWS_MASK          (0x3)   // Mask System clock (SYSCLK) status (hardware set)
#define RCC_CFGR0_SWS_HSI           (0b00)  // The system clock source is HSI
#define RCC_CFGR0_SWS_HSE           (0b01)  // The system clock source is HSE
#define RCC_CFGR0_SWS_PLL           (0b10)  // The system clock source is PLL
#define RCC_CFGR0_SWS_NOT_AVAIBLE   (0b11)  // Not available

#define RCC_CFGR0_HPRE
#define RCC_CFGR0_HPRE_POS          (4)     // Position HB clock source prescaler control.
#define RCC_CFGR0_HPRE_MASK         (0xF)   // Mask HB clock source prescaler control.
#define RCC_CFGR0_HPRE_DVDD_OFF     (0xb0000)  // Prescaler off
/* T0 DO SYSCLK divided*/

#define RCC_CFGR0_PLLSRC
#define RCC_CFGR0_PLLSRC_POS       (16)    // Position input clock source for PLL
#define RCC_CFGR0_PLLSRC_MASK      (0b1)   // Mask input clock source for PLL
#define RCC_CFGR0_PLLSRC_HSE       (0xb1)  // HSE is fed into PLL without dividing the frequency.
#define RCC_CFGR0_PLLSRC_HSI       (0xb0)  // HSI is not divided and sent to PLL.


#define RCC_APB2PCENR               (RCC_CTLR_BASE + 0x18)   // PB2 Peripheral Clock Enable Register

#define RCC_APB2PCENR_AFIOEN
#define RCC_APB2PCENR_AFIOEN_POS    (0)     // Position I/O auxiliary function module clock enable bit.
#define RCC_APB2PCENR_AFIOEN_MASK   (0b1)   // Mask I/O auxiliary function module clock enable bit.
#define RCC_APB2PCENR_AFIOEN_ON     (0b1)   // Module clock is on.
#define RCC_APB2PCENR_AFIOEN_OFF    (0b0)   // Module clock is off.

#define RCC_APB2PCENR_IOPDEN
#define RCC_APB2PCENR_IOPDEN_POS    (5)      // Position PD port module clock enable bit for I/O.
#define RCC_APB2PCENR_IOPDEN_MASK   (0b1)    // MAsk PD port module clock enable bit for I/O.
#define RCC_APB2PCENR_IOPDEN_ON     (01)     // Module clock is on
#define RCC_APB2PCENR_IOPDEN_OFF    (0b)     // Module clock is off

#define RCC_APB2PCENR_USART1EN
#define RCC_APB2PCENR_USART1EN_POS  (14)     // Position USART1 interface clock enable bit
#define RCC_APB2PCENR_USART1EN_MASK (0b1)    // Mask USART1 interface clock enable bit
#define RCC_APB2PCENR_USART1EN_ON   (0b1)    // Module clock is on
#define RCC_APB2PCENR_USART1EN_OFF  (0b0)    // Module clock is off 

#endif // RCC_REG_H