
# Struct definition

using fixed sized structs means I can deterministically define the size of the memory required for the ring buffer.
this also means I can choose types that ae best suited for the data carried, ie most efitiant, i don't need values upto 65,535 for the pin numbers, so a uint8_t (max of 255) will suffice. given i want a maximum theoretical game time of 1 hour and event accuracy to 1ms, i need a data type that can support the value of 3M6 (number of milliseconds in one hour)

```c
//function to define struct

struct Package new_package(uint8_t pin_num, unsigned long int time_ms) {

struct Package package;
package.pin_num = pin_num,
package.time_ms = time_ms;

return package;

} // unsigned long meets the requirement that a game can be recorded in milliseconds upto 1 hour, using unsigned int would last 65 seconds~ unsigned long lasts upto 1193 hours. uint8_t maxes out at 255, small and compact for pin numbers (mega has 52 pins, so 10X capacity.)
```
