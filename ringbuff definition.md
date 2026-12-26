
# ringbuffer definition

to keep the ringbuffer within c (trying to avoid c++ to keep it at a lower level for educational reasons), i shall define it as such;
an outer struct will hold a counter (uint8_t) and an array[256]
within the array, 256 struct items as defined in struct definition.
each struct is 8 bytes, so the ring buffer is 2048 bytes large

