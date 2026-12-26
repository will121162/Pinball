
# Struct definition

using fixed sized structs means I can deterministically define the size of the memory required for the ring buffer.
this also means I can choose types that ae best suited for the data carried, ie most efitiant, i don't need values upto 65,535 for the pin numbers, so a uint8_t (max of 255) will suffice. given i want a maximum theoretical game time of 1 hour and event accuracy to 1ms, i need a data type that can support the value of 3M6 (number of milliseconds in one hour)

```c
//within struct_def.h
struct package{
    //unsigned long int time_ms;
    uint32_t time_ms;
    uint8_t pin_num;
    uint8_t marker;
    uint16_t checksum;
};


//function to define struct

struct Package new_package(uint8_t pin_num, uint32_t time_ms) {
struct Package package;
package.pin_num = pin_num,
package.time_ms = time_ms;
return package;
} package_t;

} // unsigned long meets the requirement that a game can be recorded in milliseconds upto 1 hour, using unsigned int would last 65 seconds~ unsigned long lasts upto 1193 hours. uint8_t maxes out at 255, small and compact for pin numbers (mega has 52 pins, so 10X capacity.)
```

found a useful website to help define the struct and confine it to reduce padding across both 16 bit (mega) and 32 but (esp)

![img_1.png](img_1.png)

https://logicgates.org/struct-padding-calculator?c=struct+package%7B%0A%2F%2Funsigned+long+int+time_ms%3B%0Auint32_t+time_ms%3B+%2F%2F+replaces+unsigned+long+int%0Auint8_t+pin_num%3B%0Auint8_t+marker%3B%0Auint16_t+checksum%3B%0A%7D%3B

