//
// Created by William Wright on 20/12/2026.
//

#ifndef PIN_BALL_STRUCT_DEF_H
#define PIN_BALL_STRUCT_DEF_H



struct package{
    //unsigned long int time_ms;
    uint32_t time_ms;
    uint8_t pin_num;
    uint8_t marker;
    uint16_t checksum;
};

#endif //PIN_BALL_STRUCT_DEF_H
