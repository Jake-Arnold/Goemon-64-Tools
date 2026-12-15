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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
u8 *func_80034A78_35678(u8 *, void (*)(u8 *, u8 *), s32);
s32 func_80035B5C_3675C(u8 *, s32, s32);
s32 func_801F34C8_5AF498(u8 *, u8 *, s32);
s32 func_801F38F8_5AF8C8();
s32 func_801F39A0_5AF970(u8 *, u8, s32, u16, u16, u16);
s32 func_801F3BDC_5AFBAC(u8 *, s32, s32);
typedef struct {u16 a[3];} Angles;
extern Angles D_80209EA0_5C5E70;
extern Angles D_80209EA8_5C5E78;
void func_801F4710_5B06E0(u8 *,u8 *);

void func_801F5F90_5B1F60(u8 *arg0, u8 arg1, s32 arg2) {
    u8 *temp_v0;
    s32 sp60;
    Angles sp58;
    Angles sp50;
    s32 var_s0;

    sp60 = FIELD(arg0, s32 *, 0x5C);
    sp58 = D_80209EA0_5C5E70;
    sp50 = D_80209EA8_5C5E78;
    if (func_801F38F8_5AF8C8() == 0) {
        var_s0 = 0;

        do {
            func_801F39A0_5AF970(arg0, arg1, arg2, sp58.a[var_s0], sp50.a[var_s0], var_s0);
            var_s0 += 1;

        } while (var_s0 != 3);
        temp_v0 = func_80034A78_35678(arg0, &func_801F4710_5B06E0, 0);
        if (temp_v0 != 0) {
            func_801F34C8_5AF498(temp_v0, arg0, 0);
            if (func_80035B5C_3675C(temp_v0, 2, 3) == 0) {
                FIELD(temp_v0, s8 *, 0x65) = 1;
                return;
            }
            func_801F3BDC_5AFBAC(temp_v0, sp60, arg2);
        }
    }
}
