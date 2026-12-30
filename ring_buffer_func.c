//
// Created by William Wright on 29/12/2026.
//

#include "ring_buffer.h"
#include "struct_def.h"

void ring_buffer_push(ring_buffer_t *ring_buffer, package_t package) {

    ring_buffer->data[ring_buffer->head_cursor] = package;
    ring_buffer->head_cursor ++;
    ring_buffer->counter ++;
    if ( ring_buffer->counter >=255) {
        ring_buffer->tail_cursor ++;
    }
    /* this if makes sure that incase the buffer overflows and overwrites old data
    (not ideal, but preferred to skipping new data) the pop counter keeps up and is not left in relatively new data
    */

}
package_t ring_buffer_pop(ring_buffer_t *ring_buffer) {
    package_t pop =  ring_buffer->data[ring_buffer->tail_cursor];
    ring_buffer->tail_cursor ++;
    ring_buffer->counter --;
    return pop;
}
/*
checking the counter within the ring buff struct is required before calling this function.
*/
