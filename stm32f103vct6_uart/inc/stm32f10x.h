#ifndef __STM32F10x_H
#define __STM32F10x_H

#ifdef __cplusplus
extern "C" {
#endif

#include <stdint.h>

/* STM32F103VCT6 specific definitions */
#define STM32F10X_HD
#define USE_STDPERIPH_DRIVER

/* Base addresses */
#define PERIPH_BASE           ((uint32_t)0x40000000)
#define APB1PERIPH_BASE       (PERIPH_BASE + 0x00000000)
#define APB2PERIPH_BASE       (PERIPH_BASE + 0x10000)
#define AHBPERIPH_BASE        (PERIPH_BASE + 0x20000)

/* GPIO */
#define GPIOA_BASE            (APB2PERIPH_BASE + 0x0800)
#define GPIOB_BASE            (APB2PERIPH_BASE + 0x0C00)
#define GPIOC_BASE            (APB2PERIPH_BASE + 0x1000)
#define GPIOD_BASE            (APB2PERIPH_BASE + 0x1400)
#define GPIOE_BASE            (APB2PERIPH_BASE + 0x1800)
#define GPIOF_BASE            (APB2PERIPH_BASE + 0x1C00)
#define GPIOG_BASE            (APB2PERIPH_BASE + 0x2000)

/* RCC */
#define RCC_BASE              (AHBPERIPH_BASE + 0x1000)

/* USART */
#define USART1_BASE           (APB2PERIPH_BASE + 0x3800)
#define USART2_BASE           (APB1PERIPH_BASE + 0x4400)
#define USART3_BASE           (APB1PERIPH_BASE + 0x4800)

/* Structures */
typedef struct
{
  uint32_t CRL;         /* GPIO port configuration register low */
  uint32_t CRH;         /* GPIO port configuration register high */
  uint32_t IDR;         /* GPIO port input data register */
  uint32_t ODR;         /* GPIO port output data register */
  uint32_t BSRR;        /* GPIO port bit set/reset register */
  uint32_t BRR;         /* GPIO port bit reset register */
  uint32_t LCKR;        /* GPIO port configuration lock register */
} GPIO_TypeDef;

typedef struct
{
  uint32_t CR;          /* RCC clock control register */
  uint32_t CFGR;        /* RCC clock configuration register */
  uint32_t CIR;         /* RCC clock interrupt register */
  uint32_t APB2RSTR;    /* RCC APB2 peripheral reset register */
  uint32_t APB1RSTR;    /* RCC APB1 peripheral reset register */
  uint32_t AHBENR;      /* RCC AHB peripheral clock enable register */
  uint32_t APB2ENR;     /* RCC APB2 peripheral clock enable register */
  uint32_t APB1ENR;     /* RCC APB1 peripheral clock enable register */
  uint32_t BDCR;        /* RCC backup domain control register */
  uint32_t CSR;         /* RCC clock control & status register */
} RCC_TypeDef;

typedef struct
{
  uint32_t SR;          /* USART status register */
  uint32_t DR;          /* USART data register */
  uint32_t BRR;         /* USART baud rate register */
  uint32_t CR1;         /* USART control register 1 */
  uint32_t CR2;         /* USART control register 2 */
  uint32_t CR3;         /* USART control register 3 */
  uint32_t GTPR;        /* USART guard time and prescaler register */
} USART_TypeDef;

/* GPIO Init structure definition */
typedef struct
{
  uint16_t GPIO_Pin;              /* Specifies the GPIO pins to be configured */
  uint32_t GPIO_Mode;             /* Specifies the operating mode for the selected pins */
  uint32_t GPIO_Speed;            /* Specifies the speed for the selected pins */
} GPIO_InitTypeDef;

/* USART Init structure definition */
typedef struct
{
  uint32_t USART_BaudRate;        /* This member configures the USART communication baud rate */
  uint16_t USART_WordLength;      /* Specifies the number of data bits transmitted or received in a frame */
  uint16_t USART_StopBits;        /* Specifies the number of stop bits transmitted */
  uint16_t USART_Parity;          /* Specifies the parity mode */
  uint16_t USART_HardwareFlowControl; /* Specifies whether the hardware flow control mode is enabled or disabled */
  uint16_t USART_Mode;            /* Specifies whether the receive or transmit mode is enabled or disabled */
} USART_InitTypeDef;

/* Peripheral definitions */
#define GPIOA               ((GPIO_TypeDef *) GPIOA_BASE)
#define GPIOB               ((GPIO_TypeDef *) GPIOB_BASE)
#define GPIOC               ((GPIO_TypeDef *) GPIOC_BASE)
#define GPIOD               ((GPIO_TypeDef *) GPIOD_BASE)
#define GPIOE               ((GPIO_TypeDef *) GPIOE_BASE)
#define GPIOF               ((GPIO_TypeDef *) GPIOF_BASE)
#define GPIOG               ((GPIO_TypeDef *) GPIOG_BASE)
#define RCC                 ((RCC_TypeDef *) RCC_BASE)
#define USART1              ((USART_TypeDef *) USART1_BASE)
#define USART2              ((USART_TypeDef *) USART2_BASE)
#define USART3              ((USART_TypeDef *) USART3_BASE)

/* RCC CR register bits */
#define RCC_CR_HSEON        ((uint32_t)0x00010000)
#define RCC_CR_HSERDY       ((uint32_t)0x00020000)
#define RCC_CR_PLLON        ((uint32_t)0x01000000)
#define RCC_CR_PLLRDY       ((uint32_t)0x02000000)

/* RCC CFGR register bits */
#define RCC_CFGR_SW_PLL     ((uint32_t)0x00000002)
#define RCC_CFGR_SWS_PLL    ((uint32_t)0x00000008)
#define RCC_CFGR_HPRE_DIV1  ((uint32_t)0x00000000)
#define RCC_CFGR_PPRE1_DIV2 ((uint32_t)0x00004000)
#define RCC_CFGR_PPRE2_DIV1 ((uint32_t)0x00000000)
#define RCC_CFGR_PLLSRC_HSE ((uint32_t)0x00010000)
#define RCC_CFGR_PLLMULL9   ((uint32_t)0x003C0000)

/* RCC APB2ENR register bits */
#define RCC_APB2Periph_GPIOA ((uint32_t)0x00000004)
#define RCC_APB2Periph_USART1 ((uint32_t)0x00004000)

/* GPIO Mode definitions */
#define GPIO_Mode_AIN        ((uint32_t)0x00000000)
#define GPIO_Mode_IN_FLOATING ((uint32_t)0x00000004)
#define GPIO_Mode_IPD        ((uint32_t)0x00000028)
#define GPIO_Mode_IPU        ((uint32_t)0x00000048)
#define GPIO_Mode_Out_PP     ((uint32_t)0x00000003)
#define GPIO_Mode_Out_OD     ((uint32_t)0x00000013)
#define GPIO_Mode_AF_PP      ((uint32_t)0x0000000B)
#define GPIO_Mode_AF_OD      ((uint32_t)0x0000001B)

/* GPIO Speed definitions */
#define GPIO_Speed_10MHz     ((uint32_t)0x00000001)
#define GPIO_Speed_2MHz      ((uint32_t)0x00000002)
#define GPIO_Speed_50MHz     ((uint32_t)0x00000003)

/* GPIO Pin definitions */
#define GPIO_Pin_0           ((uint16_t)0x0001)
#define GPIO_Pin_1           ((uint16_t)0x0002)
#define GPIO_Pin_2           ((uint16_t)0x0004)
#define GPIO_Pin_3           ((uint16_t)0x0008)
#define GPIO_Pin_4           ((uint16_t)0x0010)
#define GPIO_Pin_5           ((uint16_t)0x0020)
#define GPIO_Pin_6           ((uint16_t)0x0040)
#define GPIO_Pin_7           ((uint16_t)0x0080)
#define GPIO_Pin_8           ((uint16_t)0x0100)
#define GPIO_Pin_9           ((uint16_t)0x0200)
#define GPIO_Pin_10          ((uint16_t)0x0400)
#define GPIO_Pin_11          ((uint16_t)0x0800)
#define GPIO_Pin_12          ((uint16_t)0x1000)
#define GPIO_Pin_13          ((uint16_t)0x2000)
#define GPIO_Pin_14          ((uint16_t)0x4000)
#define GPIO_Pin_15          ((uint16_t)0x8000)

/* USART Mode definitions */
#define USART_Mode_Rx        ((uint16_t)0x0004)
#define USART_Mode_Tx        ((uint16_t)0x0008)

/* USART Word Length definitions */
#define USART_WordLength_8b  ((uint16_t)0x0000)
#define USART_WordLength_9b  ((uint16_t)0x1000)

/* USART Stop Bits definitions */
#define USART_StopBits_1     ((uint16_t)0x0000)
#define USART_StopBits_0_5   ((uint16_t)0x1000)
#define USART_StopBits_2     ((uint16_t)0x2000)
#define USART_StopBits_1_5   ((uint16_t)0x3000)

/* USART Parity definitions */
#define USART_Parity_No      ((uint16_t)0x0000)
#define USART_Parity_Even    ((uint16_t)0x0400)
#define USART_Parity_Odd     ((uint16_t)0x0600)

/* USART Hardware Flow Control definitions */
#define USART_HardwareFlowControl_None ((uint16_t)0x0000)
#define USART_HardwareFlowControl_RTS  ((uint16_t)0x0100)
#define USART_HardwareFlowControl_CTS  ((uint16_t)0x0200)
#define USART_HardwareFlowControl_RTS_CTS ((uint16_t)0x0300)

/* USART SR register bits */
#define USART_FLAG_TXE       ((uint16_t)0x0080)
#define USART_FLAG_RXNE      ((uint16_t)0x0020)

/* Function prototypes */
extern void SystemInit(void);
void GPIO_Init(GPIO_TypeDef* GPIOx, GPIO_InitTypeDef* GPIO_InitStruct);
void RCC_APB2PeriphClockCmd(uint32_t RCC_APB2Periph, FunctionalState NewState);
void USART_Init(USART_TypeDef* USARTx, USART_InitTypeDef* USART_InitStruct);
void USART_Cmd(USART_TypeDef* USARTx, FunctionalState NewState);
void USART_SendData(USART_TypeDef* USARTx, uint16_t Data);
uint16_t USART_ReceiveData(USART_TypeDef* USARTx);
FlagStatus USART_GetFlagStatus(USART_TypeDef* USARTx, uint16_t USART_FLAG);

typedef enum {DISABLE = 0, ENABLE = !DISABLE} FunctionalState;
typedef enum {RESET = 0, SET = !RESET} FlagStatus;

typedef uint32_t IRQn_Type;

#ifdef __cplusplus
}
#endif

#endif