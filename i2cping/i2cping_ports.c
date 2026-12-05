#include "i2cping_ports.h"
#include "i2cping.h"
#include "stdint.h"
#include <stdio.h>


// for stm32
i2cping_f stm32_i2c_write(int addr, i2cping_s *s) {

    I2C_HandleTypeDef *I2C = s->handler;
  
    if (HAL_I2C_IsDeviceReady(I2C, addr, 1, 10) == HAL_OK) {
      return I2CPING_OK;
    } else {
      return I2CPING_ERR;
    }
  }

void i2cping_port_init(i2cping_s *s, void *handler) {
    s->handler = handler;
    s->i2c_write = stm32_i2c_write;
}
