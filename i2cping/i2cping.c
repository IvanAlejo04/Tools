#include "i2cping.h"
#include "stdint.h"
#include <stdio.h>

i2cping_f i2cping_detect(i2cping_s *s, char *address, mode m) {

  if (m == ADDR_SHIFT) {

    for (int x = 127; x > 0; x--) {
      if (s->i2c_write(x << 1, s) == I2CPING_OK) {
        snprintf(address, 5, "0x%02X", x);
        return I2CPING_OK;
        break;
      }
    }
    return I2CPING_ERR;

  } else {

    for (int x = 127; x > 0; x--) {
      if (s->i2c_write(x, s) == I2CPING_OK) {
        snprintf(address, 5, "0x%02X", x);
        return I2CPING_OK;
        break;
      }
    }
    return I2CPING_ERR;
    
  }

}
