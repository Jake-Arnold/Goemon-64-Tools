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
u8 *func_80034E08_35A08(u8 *, void (*)(u8 *, u8 *), s32);
s32 func_80035EEC_36AEC(u8 *, s32, s32);
s32 func_801EE4AC_5AA3BC(u8 *, u8 *, s32);
s32 func_801EE8D8_5AA7E8();
s32 func_801EE980_5AA890(u8 *, u8, s32, u16, u16, u16);
s32 func_801EEBBC_5AAACC(u8 *, s32, s32);
typedef struct {u16 a[3];} Angles;
extern Angles D_80204FB0_5C0EC0;
extern Angles D_80204FB8_5C0EC8;
void func_801EF6F0_5AB600(u8 *,u8 *);

void func_801F0F84_5ACE94(u8 *arg0, u8 arg1, s32 arg2) {
    u8 *temp_v0;
    s32 sp60;
    Angles sp58;
    Angles sp50;
    s32 var_s0;

    sp60 = FIELD(arg0, s32 *, 0x5C);
    sp58 = D_80204FB0_5C0EC0;
    sp50 = D_80204FB8_5C0EC8;
    if (func_801EE8D8_5AA7E8() == 0) {
        var_s0 = 0;

        do {
            func_801EE980_5AA890(arg0, arg1, arg2, sp58.a[var_s0], sp50.a[var_s0], var_s0);
            var_s0 += 1;

        } while (var_s0 != 3);
        temp_v0 = func_80034E08_35A08(arg0, &func_801EF6F0_5AB600, 0);
        if (temp_v0 != 0) {
            func_801EE4AC_5AA3BC(temp_v0, arg0, 0);
            if (func_80035EEC_36AEC(temp_v0, 2, 4) == 0) {
                FIELD(temp_v0, s8 *, 0x65) = 1;
                return;
            }
            func_801EEBBC_5AAACC(temp_v0, sp60, arg2);
        }
    }
}
