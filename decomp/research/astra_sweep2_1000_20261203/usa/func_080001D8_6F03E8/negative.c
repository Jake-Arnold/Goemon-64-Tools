extern int func_800102E0_10EE0(int);
typedef int (*Callback)(int);
#include "m2c_types.h"

extern s32 D_080032D4_6F34E4;
extern s32 D_080032D8_6F34E8;
extern s32 D_080032DC_6F34EC;
extern s32 D_080032E0_6F34F0;
extern s32 D_080032E4_6F34F4;
extern s32 D_080032E8_6F34F8;
extern s32 D_080032EC_6F34FC;

void func_080001D8_6F03E8(void) {Callback cb = (Callback)func_800102E0_10EE0;

    cb(D_080032D4_6F34E4+1);
    cb(D_080032D8_6F34E8);
    cb(D_080032DC_6F34EC);
    cb(D_080032E0_6F34F0);
    cb(D_080032E4_6F34F4);
    cb(D_080032E8_6F34F8);
    cb(D_080032EC_6F34FC);
}
