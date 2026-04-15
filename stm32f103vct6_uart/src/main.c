#include "stm32f10x.h"
#include "uart.h"

int main(void)
{
    // 初始化系统时钟
    SystemInit();
    
    // 初始化串口1（PA9/PA10）
    UART1_Init(115200);
    
    // 发送测试消息
    UART1_SendString("STM32F103VCT6 UART Test\r\n");
    
    while(1)
    {
        // 接收并回显数据
        if(USART_GetFlagStatus(USART1, USART_FLAG_RXNE) != RESET)
        {
            uint8_t data = USART_ReceiveData(USART1);
            UART1_SendChar(data);
        }
    }
}