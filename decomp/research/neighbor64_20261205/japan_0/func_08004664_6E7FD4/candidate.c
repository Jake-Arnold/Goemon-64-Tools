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

extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, s32, f32, f32, f32, s32))func_80222B58_5DE0E8)
extern M2C_UNK func_080047A8_6E8118;
extern M2C_UNK func_080048B4_6E8224;

void func_08004664_6E7FD4(Actor *arg0, void *arg1) {
    void *temp_v0;
    u16 temp_v0_3;

    if (((s32) ((Actor*)arg0)->timer % 10) == 0) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_080048B4_6E8224, 0xA, 0.0f, 5.0f, 5.0f, (M2C_UNK32) M2C_FIELD(arg1, u16 *, 0x16));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
    }
    if (((s32) ((Actor*)arg0)->timer % 10) == 4) {
        temp_v0 = call_func_80222B58_5DE0E8(arg0, &func_080048B4_6E8224, 0xA, 0.0f, 5.0f, 5.0f, (s32) M2C_FIELD(arg1, u16 *, 0x16));
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
    }
    {s32 value;value=((Actor*)arg0)->timer;((Actor*)arg0)->timer--; if(value==0) {
        call_func_80034E8C_35A8C(&func_080047A8_6E8118);
    }
}
}
