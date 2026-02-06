################################################################################
# Automatically-generated file. Do not edit!
# Toolchain: GNU Tools for STM32 (13.3.rel1)
################################################################################

# Add inputs and outputs from these tool invocations to the build variables 
C_SRCS += \
../Core/RTT/SEGGER_RTT.c \
../Core/RTT/SEGGER_RTT_printf.c 

OBJS += \
./Core/RTT/SEGGER_RTT.o \
./Core/RTT/SEGGER_RTT_printf.o 

C_DEPS += \
./Core/RTT/SEGGER_RTT.d \
./Core/RTT/SEGGER_RTT_printf.d 


# Each subdirectory must supply rules for building sources it contributes
Core/RTT/%.o Core/RTT/%.su Core/RTT/%.cyclo: ../Core/RTT/%.c Core/RTT/subdir.mk
	arm-none-eabi-gcc "$<" -mcpu=cortex-m0plus -std=gnu11 -g3 -DDEBUG -DUSE_HAL_DRIVER -DSTM32C011xx -c -I../Core/Inc -I"E:/myproj/upwork/Rohon Roychoudhury/stm32f011/Rohon_stm32/Core/RTT" -I../Drivers/STM32C0xx_HAL_Driver/Inc -I../Drivers/STM32C0xx_HAL_Driver/Inc/Legacy -I../Drivers/CMSIS/Device/ST/STM32C0xx/Include -I../Drivers/CMSIS/Include -O0 -ffunction-sections -fdata-sections -Wall -fstack-usage -fcyclomatic-complexity -MMD -MP -MF"$(@:%.o=%.d)" -MT"$@" --specs=nano.specs -mfloat-abi=soft -mthumb -o "$@"

clean: clean-Core-2f-RTT

clean-Core-2f-RTT:
	-$(RM) ./Core/RTT/SEGGER_RTT.cyclo ./Core/RTT/SEGGER_RTT.d ./Core/RTT/SEGGER_RTT.o ./Core/RTT/SEGGER_RTT.su ./Core/RTT/SEGGER_RTT_printf.cyclo ./Core/RTT/SEGGER_RTT_printf.d ./Core/RTT/SEGGER_RTT_printf.o ./Core/RTT/SEGGER_RTT_printf.su

.PHONY: clean-Core-2f-RTT

