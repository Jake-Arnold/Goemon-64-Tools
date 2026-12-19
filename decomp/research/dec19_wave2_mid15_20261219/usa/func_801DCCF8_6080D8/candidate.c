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

#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000DD58_E958(s32);
s32 func_80038BC8_397C8(s32);
void func_801D36C4_5FEAA4(u8 *);
void func_801DF9E8_60ADC8(u8 *, u8);
extern u8 *D_8020EED0_63A2B0;

void func_801DCCF8_6080D8(u8 *arg0, s32 arg1) {
    u8 *child;

    if (FIELD(arg0, u8 **, 0x34) != NULL) {
        child = FIELD(arg0, u8 **, 0x34);
        if (FIELD(D_8020EED0_63A2B0, u8 **, 0x1D8) == FIELD(arg0, u8 **, 0x34)) {
            if (--FIELD(arg0, s32 *, 0x7C) <= 0) {
                FIELD(arg0, s32 *, 0x7C) = 0xA;
                func_801D36C4_5FEAA4(arg0);
            }
            if (--FIELD(arg0, s32 *, 0x94) <= 0) {
                FIELD(arg0, s32 *, 0x94) = 7;
                FIELD(arg0, s32 *, 0x90) = (s32) (FIELD(arg0, s32 *, 0x90) ^ 1);
                func_801DF9E8_60ADC8(arg0, FIELD(arg0, u8 *, 0x93));
            }
            if (--FIELD(arg0, s32 *, 0x98) <= 0) {
                FIELD(arg0, s32 *, 0x98) = (s32) ((func_8000DD58_E958(0x258) / 100) + 6);
                if ((FIELD(arg0, s32 *, 0x9C) ^= 1) != 0) {
                    func_80038BC8_397C8(0x233);
                    return;
                }
                func_80038BC8_397C8(0x232);
            }
        } else {
            func_801D36C4_5FEAA4(arg0);
            if (FIELD(child, s32 *, 0x64) & 0x400) {
                func_80038BC8_397C8(0x231);
            }
        }
    }
}
