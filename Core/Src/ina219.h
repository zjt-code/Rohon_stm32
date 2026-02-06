#ifndef INA219_H
#define INA219_H

#ifdef __cplusplus
extern "C" {
#endif

#define INA219_ADDRESS             (0x40)    // 1000000 (A0+A1=GND)
#define INA219_REG_CONFIG          (0x00)
#define INA219_REG_SHUNTVOLTAGE    (0x01)
#define INA219_REG_BUSVOLTAGE      (0x02)
#define INA219_REG_POWER           (0x03)
#define INA219_REG_CURRENT         (0x04)
#define INA219_REG_CALIBRATION     (0x05)


#define INA219_CONFIG_RESET            0x8000  // Reset Bit

#define INA219_CONFIG_BVOLTAGERANGE_32V 0x2000  // Bus Voltage Range Mask
#define INA219_CONFIG_BVOLTAGERANGE_16V 0x0000  // Bus Voltage Range Mask

#define INA219_CONFIG_GAIN_8_320MV     0x1800  // Gain Mask
#define INA219_CONFIG_GAIN_4_160MV     0x1000  // Gain Mask
#define INA219_CONFIG_GAIN_2_80MV      0x0800  // Gain Mask
#define INA219_CONFIG_GAIN_1_40MV      0x0000  // Gain
/********************0b 0000  0xxx x000 0000 */
#define INA219_CONFIG_BADCRES_12BIT    0x0180  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_1S_532US    0x0400  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_2S_1060US   0x0480  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_4S_2130US   0x0500  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_8S_4260US   0x0580  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_16S_8510US  0x0600  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_32S_17MS     0x0680  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_64S_34MS     0x0700  // Bus ADC Resolution Mask
#define INA219_CONFIG_BADCRES_12BIT_128S_69MS    0x0780  // Bus ADC Resolution Mask

/***********************************0b 0000 0000 0xxx x000 */
#define INA219_CONFIG_SADCRES_12BIT          0x0018  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_1S_532US 0x0040  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_2S_1060US 0x0048  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_4S_2130US 0x0050  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_8S_4260US 0x0058  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_16S_8510US 0x0060  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_32S_17MS   0x0068  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_64S_34MS   0x0070  // Shunt ADC Resolution Mask
#define INA219_CONFIG_SADCRES_12BIT_128S_69MS  0x0078  // Shunt ADC Resolution Mask

/********************0b 0000 0000 0000  0111 */
#define INA219_CONFIG_MODE_SANDBVOLT_CONTINUOUS 0x0007  // Operating Mode Mask  


#define     CNVR  0X0002  //Conversion Ready
#define     OVF   0X0001  //Math Overflow Flag

void INA219_Init(void);

uint16_t INA219_GetConfig(void);
// uint16_t INA219_GetBusVoltage(void);
uint16_t INA219_GetBusVoltage_v(void);
int16_t INA219_GetShuntVoltage_mV(void);
// uint16_t INA219_GetShuntVoltage(void);
// uint16_t INA219_GetCurrent(void);
// uint16_t INA219_GetPower(void);

#define R_SHUNT_OHMS 0.02f // Shunt resistor value in ohms

#ifdef __cplusplus
}
#endif


#endif /* INA219_H */