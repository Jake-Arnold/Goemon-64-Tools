typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct { u8 fields[0x8a]; u16 timer; } Actor;

extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)(M2C_UNK))func_802192B4_5D4784)
extern u8 func_8021DDE8_5D92B8[];
#define call_func_8021DDE8_5D92B8 ((void * (*)(void *,M2C_UNK *,s32,f32,f32,f32,s32))func_8021DDE8_5D92B8)
extern M2C_UNK func_08003378_6E2518;
extern M2C_UNK func_08002D74_6E1F14;

void func_0800326C_6E240C(Actor *arg0, void *arg1) {
    u16 temp_v0_2;
    void *temp_v0;

    if (call_func_802192B4_5D4784(0x28) < 0x19) {
        M2C_FIELD(arg1, u16 *, 0x1a) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) + 8) & 0x3FF);
    } else {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) ((M2C_FIELD(arg1, u16 *, 0x16) - 0x10) & 0x3FF);
    }
    M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 1);
    if (((s32) ((Actor*)arg0)->timer % 3) == 0) {
        temp_v0 = call_func_8021DDE8_5D92B8(arg0, &func_08002D74_6E1F14, 0xA, 0.0f, 3.0f, 3.0f, (s32) M2C_FIELD(arg1, u16 *, 0x16));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x25);
        }
    }
    {s32 value;value=((Actor*)arg0)->timer;((Actor*)arg0)->timer--; if(value==0) {
        call_func_8003521C_35E1C(&func_08003378_6E2518);
    }
}
}
