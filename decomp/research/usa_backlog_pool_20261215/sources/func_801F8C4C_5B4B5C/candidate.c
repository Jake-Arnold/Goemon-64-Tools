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
s32 func_800141C4_14DC4(s32, s32 *);
extern s32 D_8015C5C8_15D1C8;
extern s32 D_80168F60_169B60;
extern s32 D_80168F64_169B64;
typedef struct {s32 a,b,c,d,e;} Cell;
extern Cell *D_802098DC_5C57EC[];
extern s32 *D_80209924_5C5834[];
extern s32 *D_8020993C_5C584C[];

void func_801F8C4C_5B4B5C(void) {
    s32 temp_v0;

    D_80168F60_169B60 = 0;
    D_80168F64_169B64 = 0;
    temp_v0 = D_80209924_5C5834[FIELD(D_8015C5C8_15D1C8, u8 *, 0x3ADF6)][FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ADF8)];
    if (temp_v0 != 0) {
        D_80168F60_169B60 = temp_v0;
        D_80168F60_169B60 = func_800141C4_14DC4(D_802098DC_5C57EC[FIELD(D_8015C5C8_15D1C8, u8 *, 0x3ADF6)][FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ADF8)].c, &D_80168F60_169B60) + D_80168F60_169B60 + 0xF8000000;
        D_80168F64_169B64 = D_8020993C_5C584C[FIELD(D_8015C5C8_15D1C8, u8 *, 0x3ADF6)][FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ADF8)];
        D_80168F64_169B64 = func_800141C4_14DC4(D_802098DC_5C57EC[FIELD(D_8015C5C8_15D1C8, u8 *, 0x3ADF6)][FIELD(D_8015C5C8_15D1C8, u16 *, 0x3ADF8)].c, &D_80168F60_169B60) + D_80168F64_169B64 + 0xF8000000;
    }
}
