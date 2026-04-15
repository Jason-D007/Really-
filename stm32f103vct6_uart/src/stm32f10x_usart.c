#include "stm32f10x.h"

void RCC_APB2PeriphClockCmd(uint32_t RCC_APB2Periph, FunctionalState NewState)
{
  if (NewState != DISABLE)
  {
    RCC->APB2ENR |= RCC_APB2Periph;
  }
  else
  {
    RCC->APB2ENR &= ~RCC_APB2Periph;
  }
}

void USART_Init(USART_TypeDef* USARTx, USART_InitTypeDef* USART_InitStruct)
{
  uint32_t tmpreg = 0x00;
  uint32_t apbclock = 72000000;
  
  tmpreg = USARTx->CR1;
  tmpreg &= ~(uint32_t)(USART_CR1_M | USART_CR1_PCE | USART_CR1_PS | USART_CR1_TE | USART_CR1_RE);
  tmpreg |= (uint32_t)(USART_InitStruct->USART_WordLength | USART_InitStruct->USART_Parity | USART_InitStruct->USART_Mode);
  USARTx->CR1 = tmpreg;
  
  tmpreg = USARTx->CR2;
  tmpreg &= ~(uint32_t)(USART_CR2_STOP);
  tmpreg |= (uint32_t)USART_InitStruct->USART_StopBits;
  USARTx->CR2 = tmpreg;
  
  tmpreg = USARTx->CR3;
  tmpreg &= ~(uint32_t)(USART_CR3_CTSE | USART_CR3_RTSE);
  tmpreg |= (uint32_t)USART_InitStruct->USART_HardwareFlowControl;
  USARTx->CR3 = tmpreg;
  
  tmpreg = (uint32_t)(apbclock / (USART_InitStruct->USART_BaudRate * 16));
  if ((apbclock % (USART_InitStruct->USART_BaudRate * 16)) > (USART_InitStruct->USART_BaudRate * 8))
  {
    tmpreg++;
  }
  USARTx->BRR = tmpreg;
}

void USART_Cmd(USART_TypeDef* USARTx, FunctionalState NewState)
{
  if (NewState != DISABLE)
  {
    USARTx->CR1 |= USART_CR1_UE;
  }
  else
  {
    USARTx->CR1 &= ~USART_CR1_UE;
  }
}

void USART_SendData(USART_TypeDef* USARTx, uint16_t Data)
{
  USARTx->DR = (Data & (uint16_t)0x01FF);
}

uint16_t USART_ReceiveData(USART_TypeDef* USARTx)
{
  return (uint16_t)(USARTx->DR & (uint16_t)0x01FF);
}

FlagStatus USART_GetFlagStatus(USART_TypeDef* USARTx, uint16_t USART_FLAG)
{
  FlagStatus bitstatus = RESET;
  if ((USARTx->SR & USART_FLAG) != (uint16_t)RESET)
  {
    bitstatus = SET;
  }
  else
  {
    bitstatus = RESET;
  }
  return bitstatus;
}

#define USART_CR1_UE         ((uint16_t)0x2000)
#define USART_CR1_M          ((uint16_t)0x1000)
#define USART_CR1_PCE        ((uint16_t)0x0400)
#define USART_CR1_PS         ((uint16_t)0x0200)
#define USART_CR1_TE         ((uint16_t)0x0008)
#define USART_CR1_RE         ((uint16_t)0x0004)
#define USART_CR2_STOP       ((uint16_t)0x3000)
#define USART_CR3_CTSE       ((uint16_t)0x0080)
#define USART_CR3_RTSE       ((uint16_t)0x0040)