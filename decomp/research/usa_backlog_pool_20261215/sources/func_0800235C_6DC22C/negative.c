typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
void func_8000F420_10020(s32, u8 *, u8 *, f32);
void func_8003521C_35E1C(void (*)(u8 *, u8 *));
s32 func_802197D8_5D4CA8(u8 *, s32);
extern u8 D_8020CBF0_5C8B00;
extern void func_0800253C_6DC40C(u8 *, u8 *);

void func_0800235C_6DC22C(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    temp_f0 = FIELD(arg1, f32 *, 0x28);
    if (!(temp_f0 < 8.0f)) {
        if ((temp_f0 >= 8.0f) && (temp_f0 < 9.0f)) {
            if ((s32) FIELD(arg1, u16 *, 0x7E) >= 2) {
                FIELD(arg1, u16 *, 0x7E) *= 0.75;
            }
        } else {
            FIELD(arg1, u16 *, 0x7E) = 0x81U;
            FIELD(arg1, s8 *, 0x7C) = 2;
            if ((FIELD(arg0, u16 *, 0x8A)++ >= (s32) FIELD(arg0, u16 *, 0xDA)) && ((*func_802197D8_5D4CA8)(arg0, 0x10) == 0)) {
                FIELD(arg1, s8 *, 0x7C) = 4;
                FIELD(arg0, f32 *, 0xD4) = (f32) FIELD(arg1, u16 *, 0x7E);
                (*func_8000F420_10020)(0x214, &D_8020CBF0_5C8B00, arg1, 400.0f);
                (*func_8003521C_35E1C)(&func_0800253C_6DC40C);
            }
        }
    }
}
