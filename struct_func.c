//
// Created by William Wright on 29/12/2026.
//
#include "struct_def.h"

package_t new_package(
    uint32_t time_ms,
    uint8_t pin_num,
    uint8_t marker,
    uint16_t checksum

    ) {

    package_t package;
    package.pin_num = pin_num,
    package.time_ms = time_ms,
    package.marker = marker,
    package.checksum = checksum;
    return package;
}
