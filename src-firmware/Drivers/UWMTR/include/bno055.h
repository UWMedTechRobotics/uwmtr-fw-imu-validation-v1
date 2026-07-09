#ifndef _BNO055_
#define _BNO055_

#include <stdint.h>

#include "main.h"

#define BNO055_CHIP_ID_REGISTER 0xA0
#define BNO055_CHIP_ID 0xA0

typedef struct {
    I2C_HandleTypeDef *i2c_handler;
    uint16_t i2c_address;  
} bno055_object_t;

typedef enum {
    BNO055_SUCCESS = 0,
    BNO055_FAILURE
} bno055_status_t;

bno055_status_t bno055_test_connection(const bno055_object_t *bno055_object, uint32_t timeout);

#endif