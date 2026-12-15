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

s32 func_8003521C_35E1C(void (*)(void));
s32 func_801D36BC_5FEA9C(u8 *);
s32 func_801D8E08_6041E8(u8 *, u8 *);
s32 func_801D8F20_604300(u8 *, u8 *);
s32 func_801D9030_604410(u8 *);
extern void func_801D8C84_604064(void);
extern void func_801D8DB8_604198(void);

void func_801D8B74_603F54(u8 *arg0, u8 *arg1) {
    s32 reserve[2];
    void (*sp24)(void);
    u8 *temp_a1;

    FIELD(arg1, f32 *, 0x28) = (f32) (FIELD(arg0, f32 *, 0x90) + FIELD(arg1, f32 *, 0x28));
    if (FIELD(arg1, f32 *, 0x28) > 1.0f) {
        FIELD(arg1, f32 *, 0x28) = 1.0f;
        func_8003521C_35E1C(&func_801D8C84_604064);
    }
    temp_a1 = FIELD(arg0, u8 **, 0x34);
    if (temp_a1 != NULL) {
        if (FIELD(arg0, u8 *, 0x4C) == 0x3C) {
            if (FIELD(temp_a1, s32 *, 0x64) & 0x200) {
                sp24 = &func_801D8C84_604064;
                func_801D8E08_6041E8(arg0, FIELD(arg0, u8 **, 0x34));
                FIELD(arg0, s8 *, 0x30) = 0;
                FIELD(arg0, s32 *, 0x98) = 3;
                func_801D36BC_5FEA9C(arg0);
                func_8003521C_35E1C(sp24);
            } else {
                func_801D8E08_6041E8(arg0, FIELD(arg0, u8 **, 0x34));
                func_8003521C_35E1C(&func_801D8DB8_604198);
            }
        } else {
            sp24 = &func_801D8C84_604064;
            func_801D8F20_604300(arg0, FIELD(arg0, u8 **, 0x34));
            FIELD(arg0, s8 *, 0x30) = 0;
            FIELD(arg0, s32 *, 0x98) = 3;
            func_801D36BC_5FEA9C(arg0);
            func_8003521C_35E1C(sp24);
        }
    }
    func_801D9030_604410(arg0);
}
