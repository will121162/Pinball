//
// Created by William Wright on 20/12/2026.
//

#ifndef PIN_BALL_STRUCT_DEF_H
#define PIN_BALL_STRUCT_DEF_H

struct Package new_package(uint8_t pin_num, unsigned long int time_ms) {

    struct Package package;
    package.pin_num = pin_num,
    package.time_ms = time_ms;

    return package;

}

#endif //PIN_BALL_STRUCT_DEF_H
