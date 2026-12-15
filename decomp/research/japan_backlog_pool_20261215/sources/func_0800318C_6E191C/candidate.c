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
void func_80034E8C_35A8C(void (*)(u8 *, u8 *));
void func_8021B3BC_5D694C(u8 *, s32, s32, s32);
s32 func_8021DB3C_5D90CC(u8 *, s32);
void func_8021EBE0_5DA170(u8 *, s32, s32);
s32 func_802213C4_5DC954(u8 *);
extern void func_080032B8_6E1A48(u8 *, u8 *);
extern void func_0800361C_6E1DAC(u8 *, u8 *);

void func_0800318C_6E191C(u8 *arg0, u8 *arg1) {
    FIELD(arg0, s32 *, 0x60) = 0x02A607E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 0x8000);
    FIELD(arg0, s8 *, 0x8E) = 6;
    FIELD(arg0, s8 *, 0x8F) = 7;
    FIELD(arg0, s16 *, 0x96) = 0x1E1;
    FIELD(arg0, void (**)(u8 *, u8 *), 0x90) = &func_0800361C_6E1DAC;
    FIELD(arg0, s8 *, 0x8D) = 3;
    FIELD(arg0, s16 *, 0x3C) = 0xC8;
    FIELD(arg0, s16 *, 0x3E) = 0x12C;
    FIELD(arg0, s16 *, 0x40) = 0;
    FIELD(arg0, s32 *, 0x48) = 0;
    FIELD(arg0, s8 *, 0x98) = 5;
    FIELD(arg0, s8 *, 0x99) = 0x28;
    FIELD(arg0, s8 *, 0x9A) = 0x28;
    FIELD(arg0, s8 *, 0x9B) = 0;
    (*func_8021EBE0_5DA170)(arg0, 0x19, 0);
    (*func_802213C4_5DC954)(arg0);
    (*func_8021B3BC_5D694C)(arg0, 0, 0x3E000000, 1);
    (*func_8021DB3C_5D90CC)(arg0, 1);
    FIELD(arg0, s16 *, 0xDC) = (s16) (s32) FIELD(arg1, f32 *, 8);
    FIELD(arg0, s16 *, 0xDE) = (s16) (s32) FIELD(arg1, f32 *, 0x10);
    (*func_80034E8C_35A8C)(&func_080032B8_6E1A48);
}
