/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

typedef struct { u8 fields[0x8a]; u16 timer; } Actor;

extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((M2C_UNK (*)(void *))func_80034B44_35744)
extern u8 func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *,int,int,int))func_8021DB18_5D90A8)

void func_0800212C_6E5A9C(Actor *arg0, void *arg1) {
    u16 temp_v0;

    call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0x1;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x80;
    M2C_FIELD(arg1, s16 *, 0x14) = 0x80;
    {s32 value;value=((Actor*)arg0)->timer;((Actor*)arg0)->timer--; if(value==0) {
        call_func_80034B44_35744(arg0);
    }
}
}
