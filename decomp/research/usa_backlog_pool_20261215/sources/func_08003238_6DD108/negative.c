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
void func_8003521C_35E1C(void (*)(u8 *, u8 *));
void func_8021664C_5D1B1C(u8 *, s32, s32, s32);
s32 func_80218DCC_5D429C(u8 *, s32);
void func_80219E70_5D5340(u8 *, s32, s32);
s32 func_8021C654_5D7B24(u8 *);
extern void func_08003364_6DD234(u8 *, u8 *);
extern void func_080036C8_6DD598(u8 *, u8 *);

void func_08003238_6DD108(u8 *arg0, u8 *arg1) {
    FIELD(arg0, s32 *, 0x60) = 0x02A607E1;
    FIELD(arg0, s32 *, 0x64) = (s32) (FIELD(arg0, s32 *, 0x64) | 0x8000);
    FIELD(arg0, s8 *, 0x8E) = 6;
    FIELD(arg0, s8 *, 0x8F) = 7;
    FIELD(arg0, s16 *, 0x96) = 0x1E2;
    FIELD(arg0, void (**)(u8 *, u8 *), 0x90) = &func_080036C8_6DD598;
    FIELD(arg0, s8 *, 0x8D) = 3;
    FIELD(arg0, s16 *, 0x3C) = 0xC8;
    FIELD(arg0, s16 *, 0x3E) = 0x12C;
    FIELD(arg0, s16 *, 0x40) = 0;
    FIELD(arg0, s32 *, 0x48) = 0;
    FIELD(arg0, s8 *, 0x98) = 5;
    FIELD(arg0, s8 *, 0x99) = 0x28;
    FIELD(arg0, s8 *, 0x9A) = 0x28;
    FIELD(arg0, s8 *, 0x9B) = 0;
    (*func_80219E70_5D5340)(arg0, 0x19, 0);
    (*func_8021C654_5D7B24)(arg0);
    (*func_8021664C_5D1B1C)(arg0, 0, 0x3E000000, 1);
    (*func_80218DCC_5D429C)(arg0, 1);
    FIELD(arg0, s16 *, 0xDC) = (s16) (s32) FIELD(arg1, f32 *, 8);
    FIELD(arg0, s16 *, 0xDE) = (s16) (s32) FIELD(arg1, f32 *, 0x10);
    (*func_8003521C_35E1C)(&func_08003364_6DD234);
}
