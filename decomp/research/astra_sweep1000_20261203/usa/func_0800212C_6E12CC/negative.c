#include "m2c_types.h"
typedef struct { u8 fields[0x8a]; u16 timer; } Actor;

extern u8 func_80034ED4_35AD4[];
#define call_func_80034ED4_35AD4 ((M2C_UNK (*)(void *))func_80034ED4_35AD4)
extern u8 func_80218DA8_5D4278[];
#define call_func_80218DA8_5D4278 ((M2C_UNK (*)(void *,int,int,int))func_80218DA8_5D4278)

void func_0800212C_6E12CC(Actor *arg0, void *arg1) {
    u16 temp_v0;

    call_func_80218DA8_5D4278(arg0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x80;
    M2C_FIELD(arg1, s16 *, 0x14) = 0x80;
    {s32 value;value=((Actor*)arg0)->timer;((Actor*)arg0)->timer--; if(value==0) {
        call_func_80034ED4_35AD4(arg0);
    }
}

    *(volatile s32 *)0x80000000 = 1;
}
