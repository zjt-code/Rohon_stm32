#include "main.h"
#include "ina219.h"
#include "i2c.h"


//#define INA219_ADDRESS         (0x40 << 1) // 7-bit address shifted for HAL

uint16_t INA219_WriteRegister(uint8_t reg, uint16_t value)
{

	return ii2c_write_8add_16bit(INA219_ADDRESS<<1, reg, value);
}


uint16_t INA219_ReadRegister(uint8_t reg)
{
  
   return ii2c_read_8add_16bit(INA219_ADDRESS<<1, reg);
  
}


void INA219_Init(void)
{
    // Example configuration: 16V, 2A range, 12-bit/128 sample resolution,continuously
    uint16_t config = INA219_CONFIG_BADCRES_12BIT_128S_69MS
    				|INA219_CONFIG_SADCRES_12BIT_128S_69MS
					|INA219_CONFIG_MODE_SANDBVOLT_CONTINUOUS; // Example config value

    INA219_WriteRegister(INA219_REG_CONFIG, config);

//     Calibration value for 2A range (example value)
//     uint16_t calibration = 4096;
//     INA219_WriteRegister(INA219_REG_CALIBRATION, calibration);
}   

uint16_t INA219_GetConfig(void)
{
    return INA219_ReadRegister(INA219_REG_CONFIG);
}


static uint16_t INA219_GetBusVoltage(void)
{
    return INA219_ReadRegister(INA219_REG_BUSVOLTAGE);
}
static uint16_t INA219_GetShuntVoltage(void)
{
    return INA219_ReadRegister(INA219_REG_SHUNTVOLTAGE);
}
static uint16_t INA219_GetCurrent(void)
{
    return INA219_ReadRegister(INA219_REG_CURRENT);
}
// static uint16_t INA219_GetPower(void)
// {
//     return INA219_ReadRegister(INA219_REG_POWER);
// }

/**********/
int16_t INA219_GetShuntVoltage_mV(void){
    int16_t shuntVoltage = INA219_GetShuntVoltage();

    if(shuntVoltage == 0xFFFF){
        return 0xFFFF; // Error reading shunt voltage
    }

    // Each bit represents 10uV, so convert to mV
    return (shuntVoltage );
}


uint16_t INA219_GetBusVoltage_v(void){

    uint16_t busVoltage = INA219_GetBusVoltage();

    if(busVoltage == 0xFFFF){
        return 0xFFFF; // Error reading bus voltage
    }
    if(busVoltage & 0x0001){
        // Overflow flag is set
        return 0xFFFF; // Indicate error
    }

    if(busVoltage & 0x0002){
        // Conversion not ready
         busVoltage >>= 3; // Shift to get the actual voltage value

         return busVoltage * 4; // Each bit represents 4mV
    }else{
       
         return 0xFFFF; // Indicate error
    }

}

   

