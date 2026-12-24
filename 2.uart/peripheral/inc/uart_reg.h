#ifndef UART_REG_H
#define UART_REG_H

#define USART_BASE                      0x40013800


#define USART_STAT                      (USART_BASE + 0x00) // USART status register

#define USART_STAT_RXNE
#define USART_STAT_RXNE_POS             (5)     // Position Read data register non-empty flag
#define USART_STAT_RXNE_MASK            (0b1)   // Mask Read data register non-empty flag
#define USART_STAT_RXNE_RECEIVED        (0b1)   // Data received and able to be read out.
#define USART_STAT_RXNE_NOT_RECEIVED    (0b0)   // The data has not been received

#define USART_STAT_TC
#define USART_STAT_TC_POS               (6)     // Position Send completion flag
#define USART_STAT_TC_MASK              (0b1)   // Mask Send completion flag
#define USART_STAT_TC_COMPLET           (0b1)   // Sending completed.
#define USART_STAT_TC_NOT_COMPLET       (0b0)   // Sending is not yet complete.

#define USART_STAT_TXE
#define USART_STAT_TXE_POS              (7)     // Position Read data register non-empty flag
#define USART_STAT_TXE_MASK             (0b1)   // Mask Read data register non-empty flag
#define USART_STAT_TXE_TRANSFERRED      (0b1)   // The data has been transferred to the shift register..
#define USART_STAT_TXE_NOT_TRANSFERRED  (0b0)   // The data has not been transferred to the shiftregister


#define USART_DATA                  (USART_BASE + 0x04) // USART data register


#define USART_BRR                   (USART_BASE + 0x08) // USART baudrate register

#define USART_BRR_DIVM
#define USART_BRR_DIVM_POS          (4)     // Position These 12 bits define the fractional part of the dividing factor of the frequency divider.
#define USART_BRR_DIVM_MASK         (0xFFF) // Mask These 12 bits define the fractional part of the dividing factor of the frequency divider.

#define USART_BRR_DIVF
#define USART_BRR_DIVF_POS          (0)     // Position These 4 bits define the fractional part of the dividing factor of the frequency divider. 
#define USART_BRR_DIVF_MASK         (0xF)   // Mask These 4 bits define the fractional part of the dividing factor of the frequency divider. 


#define USART_CTRL1                 (USART_BASE + 0x0C) // USART control register 1

#define USART_CTRL1_RE
#define USART_CTRL1_RE_POS         (2)     // Position Receiver enable
#define USART_CTRL1_RE_MASK        (0b1)   // Mask Receiver enable
#define USART_CTRL1_RE_ENABLE      (0b1)   // Receiver enable

#define USART_CTRL1_TE
#define USART_CTRL1_TE_POS         (3)     // Position Transmitter enable
#define USART_CTRL1_TE_MASK        (0b1)   // Mask Transmitter enable
#define USART_CTRL1_TE_ENABLE      (0b1)   // Transmitter enable

#define USART_CTRL1_M
#define USART_CTRL1_M_POS           (12)    // Position Word long bit
#define USART_CTRL1_M_MASK          (0b1)   // Mask Word long bit   
#define USART_CTRL1_M_8             (0b0)   // Word long bit. 8 data bits.
#define USART_CTRL1_M_9             (0b9)   // Word long bit. 9 data bits.

#define USART_CTRL1_UE
#define USART_CTRL1_UE_POS          (13)    // Position USART enable bit
#define USART_CTRL1_UE_MASK         (0b1)   // Mask USART enable bit
#define USART_CTRL1_UE_ENABLE       (0b1)   // USART enable bit enable
#define USART_CTRL1_UE_CLEAR        (0b0)   // USART enable bit clear


#define USART_CTRL2                 (USART_BASE + 0x10) // USART control register 2

#define USART_CTRL2_STOP
#define USART_CTRL2_STOP_POS        (12)    // Position STOP bits 
#define USART_CTRL2_STOP_MASK       (0xC)   // Mask STOP bits 
#define USART_CTRL2_STOP_1          (0b00)  // 1 STOP bits
#define USART_CTRL2_STOP_05         (0b01)  // 0.5 STOP bits
#define USART_CTRL2_STOP_2          (0b10)  // 2 STOP bits
#define USART_CTRL2_STOP_15         (0b11)  // 1.5 STOP bits

#endif // UART_REG_H