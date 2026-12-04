extern int func_80023CF8_248F8(int);
typedef int (*Callback)(int);
#include "m2c_types.h"


void func_080024BC_71D87C(void) {
    *(volatile int *)0x80000000 = 1;
    {Callback cb = (Callback)func_80023CF8_248F8;

    cb(0xA7);
    cb(0xA8);
    cb(0xA9);
    cb(0xAA);
    cb(0xAB);
    cb(0xAC);
    cb(0xAD);
    cb(0xAE);
    cb(0xAF);
    cb(0xB0);
    cb(0xB1);
    cb(0xB2);
    cb(0xB3);
    cb(0xB4);
    cb(0xB5);
    cb(0xB6);
    cb(0xB7);
    cb(0xB8);
    cb(0xB9);
    cb(0xBA);
    cb(0xBB);
    cb(0xBC);
    cb(0xBD);
    cb(0xBE);
    cb(0xBF);
    cb(0xC0);
    cb(0xC1);
}
}
