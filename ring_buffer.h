//
// Created by William Wright on 29/12/2026.
//

#ifndef PIN_BALL_RING_BUFFER_H
#define PIN_BALL_RING_BUFFER_H
#endif //PIN_BALL_RING_BUFFER_H
#include "struct_def.h"

typedef struct ring_buffer {
    uint8_t head_cursor; //holds index of head (point of addition for array)
    uint8_t tail_cursor; // holds index of tail (point of subtraction for array)
    uint16_t counter = 0; // up on push, down on pop, if == 0, cannot pop. 
    package_t data[255]; // max size is max number of uint8_t, thus in case of roll over, oldest values get over written and counter rolls over too.

}ring_buffer_t;
