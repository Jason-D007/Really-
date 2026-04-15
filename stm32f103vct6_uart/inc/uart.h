#ifndef UART_H
#define UART_H

#include "stm32f10x.h"

void UART1_Init(uint32_t baudrate);
void UART1_SendChar(uint8_t ch);
void UART1_SendString(char *str);

#endif