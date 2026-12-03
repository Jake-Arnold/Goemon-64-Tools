#include "m2c_types.h"
typedef struct { u8 fields[0x8a]; u16 timer; } Actor;

extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_8021DDE8_5D92B8 ((void * (*)(void *, M2C_UNK *, s32, f32, f32, f32, s32))func_8021DDE8_5D92B8)
extern M2C_UNK func_080047F8_6E3998;
extern M2C_UNK func_08004904_6E3AA4;

void func_080046B4_6E3854(Actor *arg0, void *arg1) {
    void *temp_v0;
    u16 temp_v0_3;

    if (((s32) ((Actor*)arg0)->timer % 10) == 0) {
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, &func_08004904_6E3AA4, 0xA, 0.0f, 5.0f, 5.0f, (M2C_UNK32) M2C_FIELD(arg1, u16 *, 0x16));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x25);
        }
    }
    if (((s32) ((Actor*)arg0)->timer % 10) == 4) {
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, &func_08004904_6E3AA4, 0xA, 0.0f, 5.0f, 5.0f, (s32) M2C_FIELD(arg1, u16 *, 0x16));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x25);
        }
    }
    {s32 value;value=((Actor*)arg0)->timer;((Actor*)arg0)->timer--; if(value==0) {
        call_func_8003521C_35E1C(&func_080047F8_6E3998);
    }
}

    *(volatile s32 *)0x80000000 = 1;
}
