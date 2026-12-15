typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

void func_8003521C_35E1C(void (*)(void));
s32 func_8003F1D8_3FDD8(u8 *,u8 *);
s32 func_801DDAF8_608ED8(f32,s32,s32);
void func_801EE658_619A38(u8 *);
extern u8 D_3ADE4[];
extern f32 D_8020EEA8_63A288;
extern u8 *D_8020EED0_63A2B0;
extern void func_80208EF4_6342D4(void);
extern u8 *D_8015C5C8_15D1C8;

void func_80208D3C_63411C(u8 *arg0, u8 *arg1) {
    u8 *sp1C;
    u8 sp1B;

    sp1B = 0;
    sp1C = D_8020EED0_63A2B0 + 0xA0;
    func_801EE658_619A38(arg0);
    if (*(D_8015C5C8_15D1C8+(u32)D_3ADE4) == 5) {
        if (func_8003F1D8_3FDD8(arg0, sp1C) == 0) {
            sp1B = 1;
        }
    } else {
        if (--FIELD(arg0, s32 *, 0x80) <= 0) {
            sp1B = 1;
        }
    }
    if (sp1B != 0) {
        if (--FIELD(arg0, s32 *, 0x7C) <= 0) {
            FIELD(arg0, f32 *, 0x90) = (f32) ((f64) FIELD(arg0, f32 *, 0x90) + 1.5);
            if (FIELD(arg0, f32 *, 0x90) >= -250.0f) {
                FIELD(arg0, f32 *, 0x90) = -250.0f;
            }
            FIELD(sp1C, f32 *, 8) = FIELD(arg0, f32 *, 0x90);
            FIELD(arg0, f32 *, 0x94) = (f32) ((f64) FIELD(arg0, f32 *, 0x94) + 1.0625);
            if (FIELD(arg0, f32 *, 0x94) >= 85.0f) {
                FIELD(arg0, f32 *, 0x94) = 85.0f;
            }
            FIELD(sp1C, f32 *, 0xC) = FIELD(arg0, f32 *, 0x94);
            FIELD(arg0, f32 *, 0x98) = (f32) ((f64) FIELD(arg0, f32 *, 0x98) + 0.75);
            if (FIELD(arg0, f32 *, 0x98) >= -10.0f) {
                FIELD(arg0, f32 *, 0x98) = -10.0f;
            }
            FIELD(sp1C, f32 *, 4) = FIELD(arg0, f32 *, 0x98);
        }
        if (FIELD(arg0, s32 *, 0x7C) == -0x55) {
            func_801DDAF8_608ED8(D_8020EEA8_63A288, 0, 0xBB8);
            func_8003521C_35E1C(&func_80208EF4_6342D4);
        }
    }
}
