//
// Created by William Wright on 20/12/2026.
//

#ifndef PIN_BALL_STRUCT_DEF_H
#define PIN_BALL_STRUCT_DEF_H
#include <stdint.h>


typedef struct package{
    uint32_t time_ms;
    uint8_t pin_num;
    uint8_t marker;
    uint16_t checksum;
} package_t;

uint8_t package_size = sizeof(package_t);


#endif //PIN_BALL_STRUCT_DEF_H
