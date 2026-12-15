typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

s32 func_8000F240_FE40(s32, u8 *, u8 *);
void func_8003521C_35E1C(void (*)(void));
void func_80203F88_62F368(u8 *);
s32 func_802043E4_62F7C4(u8 *);
s32 func_80204A58_62FE38(u8 *, f32, f32, f32, s32);
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF40_63A320;
extern void func_8020269C_62DA7C(void);

void func_80202598_62D978(u8 *arg0, u8 *arg1) {
    func_80203F88_62F368(arg0);
    if (FIELD(D_8020EF40_63A320, u8 *, 0xF) != 0) {
        if (--FIELD(arg0, u32 *, 0x80) == 0) {
            FIELD(arg0, u32 *, 0x80) = 0x2E;
            func_8000F240_FE40(0x152, D_8020EED0_63A2B0 + 0xA0, arg1);
        }
        if (--FIELD(arg0, u32 *, 0x7C) == 0) {
            FIELD(arg0, u32 *, 0x7C) = 0x3C;
            func_80204A58_62FE38(arg0, 0, 75.0f, 130.0f, 0);
        }
    } else {
        FIELD(arg0, u32 *, 0x7C) = 1;
        FIELD(arg0, u32 *, 0x80) = 1;
    }
    if (func_802043E4_62F7C4(arg0) != 0) {
        FIELD(arg0, s8 *, 0x30) = 0;
        FIELD(arg0, u32 *, 0x7C) = 0x50;
        FIELD(arg0, u32 *, 0x80) = 8;
        FIELD(arg1, s32 *, 0x2C) = 0;
        FIELD(D_8020EF40_63A320, s8 *, 0x10) = 1;
        FIELD(D_8020EF40_63A320, u8 *, 0xF) = 0U;
        func_8003521C_35E1C(&func_8020269C_62DA7C);
    }
}
