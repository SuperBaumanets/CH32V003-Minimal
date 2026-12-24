#ifndef GPIO_REG_H
#define GPIO_REG_H


#define GPIOD_CFGLR_BASE            0x40011400   // PD port configuration register low


#define GPIOD_CFGLR                  (GPIOD_CFGLR_BASE + 0x0)   // PD port configuration register low

#define GPIOD_CFGLR_MODE_POS(GPIO)  (4 * GPIO)      // Position MODE*
#define GPIOD_CFGLR_MODE_MASK       (0x3)   // Mask MODE*
#define GPIOD_CFGLR_MODE_INPUT      (0b00)  // Input mode
#define GPIOD_CFGLR_MODE_10         (0b01)  // Output mode, maximum speed 10MHz
#define GPIOD_CFGLR_MODE_2          (0b10)  // Output mode, maximum speed 2MHz
#define GPIOD_CFGLR_MODE_30         (0b11)  // Output mode, maximum speed 30MHz

#define GPIOD_CFGLR_CNF_POS(GPIO)   (4 * GPIO + 2)      // Position CNF*
#define GPIOD_CFGLR_CNF_MASK        (0x3)   // Mask CNF*
#define GPIOD_CFGLR_CNF_PP          (0b00)  // Universal push-pull output mode.
#define GPIOD_CFGLR_CNF_OD          (0b01)  // Universal open-drain output mode.
#define GPIOD_CFGLR_CNF_MPP         (0b10)  // Multiplexed function push-pull output mode.
#define GPIOD_CFGLR_CNF_MOD         (0b11)  // Multiplexing function open-drain output mode.
#define GPIOD_CFGLR_CNF_AI          (0b00)  // Analog input mode.
#define GPIOD_CFGLR_CNF_FI          (0b01)  // Floating input mode..
#define GPIOD_CFGLR_CNF_PPPD        (0b10)  // With pull-up and pull-down mode.
#define GPIOD_CFGLR_CNF_RES         (0b11)  // Reserved


#define GPIOD_OUTDR                  (GPIOD_CFGLR_BASE + 0x0C)

#define GPIOD_OUTDR_POS(GPIO)       (GPIO)  // Position MODE*
#define GPIOD_OUTDR_MASK            (0b1)   // Mask MODE5 and CNF5
#define GPIOD_OUTDR_PullUp          (0b1)   // Pull-up input
#define GPIOD_OUTDR_PullDown        (0b0)   // Pull-down input

#endif // UART_REG_H