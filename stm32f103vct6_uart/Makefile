# Makefile for STM32F103VCT6 UART project

# Toolchain
CC = arm-none-eabi-gcc
AS = arm-none-eabi-as
LD = arm-none-eabi-ld
OBJCOPY = arm-none-eabi-objcopy
OBJDUMP = arm-none-eabi-objdump
SIZE = arm-none-eabi-size

# Target
TARGET = stm32f103vct6_uart

# Sources
SRCS = src/main.c \
       src/uart.c \
       src/startup_stm32f10x_hd.s \
       src/system_stm32f10x.c \
       src/stm32f10x_gpio.c \
       src/stm32f10x_usart.c

# Includes
INCS = -Iinc

# Flags
CFLAGS = -mcpu=cortex-m3 -mthumb -Wall -O2 $(INCS)
LDFLAGS = -T stm32f103vct6.ld -Map=$(TARGET).map

# Objects
OBJS = $(SRCS:.c=.o)
OBJS := $(OBJS:.s=.o)

# Build rules
all: $(TARGET).hex $(TARGET).bin

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

%.o: %.s
	$(AS) $< -o $@

$(TARGET).elf: $(OBJS)
	$(CC) $(CFLAGS) $(LDFLAGS) $(OBJS) -o $@
	$(SIZE) $@

$(TARGET).hex: $(TARGET).elf
	$(OBJCOPY) -O ihex $< $@

$(TARGET).bin: $(TARGET).elf
	$(OBJCOPY) -O binary $< $@

clean:
	rm -f $(OBJS) $(TARGET).elf $(TARGET).hex $(TARGET).bin $(TARGET).map

flash: $(TARGET).hex
	# Use st-flash or your programmer here
	# Example: st-flash write $(TARGET).hex 0x08000000

.PHONY: all clean flash