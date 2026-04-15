#include "stm32f10x.h"

void GPIO_Init(GPIO_TypeDef* GPIOx, GPIO_InitTypeDef* GPIO_InitStruct)
{
  uint32_t currentmode = 0x00, currentpin = 0x00, pinpos = 0x00, pos = 0x00;
  uint32_t tmpreg = 0x00, pinmask = 0x00;

  for (pinpos = 0x00; pinpos < 0x10; pinpos++)
  {
    currentpin = (uint32_t)0x01 << pinpos;
    currentmode = ((uint32_t)GPIO_InitStruct->GPIO_Mode) << (pinpos * 2);
    if ((GPIO_InitStruct->GPIO_Pin & currentpin) == currentpin)
    {
      if (pinpos < 0x08)
      {
        tmpreg = GPIOx->CRL;
        pos = pinpos << 2;
        pinmask = 0x0F << pos;
        tmpreg &= ~pinmask;
        tmpreg |= currentmode;
        if (GPIO_InitStruct->GPIO_Speed != GPIO_Speed_2MHz)
        {
          tmpreg |= (GPIO_InitStruct->GPIO_Speed << (pos + 2));
        }
        GPIOx->CRL = tmpreg;
      }
      else
      {
        tmpreg = GPIOx->CRH;
        pos = (pinpos - 8) << 2;
        pinmask = 0x0F << pos;
        tmpreg &= ~pinmask;
        tmpreg |= currentmode;
        if (GPIO_InitStruct->GPIO_Speed != GPIO_Speed_2MHz)
        {
          tmpreg |= (GPIO_InitStruct->GPIO_Speed << (pos + 2));
        }
        GPIOx->CRH = tmpreg;
      }
    }
  }
}