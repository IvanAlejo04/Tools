#ifndef I2CPING_H
#define I2CPING_H

#include "stdint.h"
#include "stdio.h"

struct i2cping_s;

typedef enum {
    I2CPING_OK, // function success
    I2CPING_ERR // function error
}i2cping_f;

typedef enum {
    ADDR_SHIFT, // address shift
    ADDR_NSHIFT // address no shift
} mode;

typedef i2cping_f (*f)(int addr, i2cping_s *s);

typedef struct i2cping_s{
    void* handler;
    f i2c_write;
}i2cping_s;

i2cping_f i2cping_detect(i2cping_s* s, char *address, mode m);

#endif
