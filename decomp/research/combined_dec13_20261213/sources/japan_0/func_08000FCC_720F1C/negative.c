typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

void func_8000F1E0_FDE0(int, int *, void *, f32);
s32 func_8021BF18_5D74A8(void *, int *, int);
s32 func_8021E024_5D95B4(int);
void func_8021EB78_5DA108(s32, f32);
void func_802202CC_5DB85C(void *, f32, f32);
s32 func_80222B58_5DE0E8(void *, int *, int, f32, f32, f32, s32);
void func_80223FDC_5DF56C(void *, int, int, f32, f32);
extern int D_802119E0_5CD9B0;
extern int func_80216ED8_5D2468;
extern void func_802190AC_5D463C(void*);

void func_08000FCC_720F1C(void *arg0, void *arg1) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f2;
    s16 temp_a3;
    s16 z;
    s16 *temp_s0;
    u16 which;
    s32 temp_v0;
    s32 var_s0;
    int *callback;
    s32 var_v0;
    s16 *temp_v0_2;

    callback = (int *)&func_802190AC_5D463C;
    if ((FIELD(arg0, u16 *, 0xE8) == 0) && (FIELD(arg0, s32 *, 0x68) & 1)) {
        temp_v0 = ((s32 (*)(void *, int *, int))func_8021BF18_5D74A8)(arg0, &func_80216ED8_5D2468, 8);
        if (temp_v0 != 0) {
            ((void (*)(s32, f32))func_8021EB78_5DA108)(temp_v0, (f32) (((f64) (f32) ((s32 (*)(int))func_8021E024_5D95B4)(5) / 10.0) + 2.0));
        }
        var_v0 = (s32) FIELD(arg0, u16 *, 0xEA) / 10;
        if (var_v0 >= 6) {
            var_v0 = 5;
        }
        if (var_v0 != 0) {
            var_s0 = var_v0;
            do {
                if (((s32 (*)(void *, int *, int, f32, f32, f32, s32))func_80222B58_5DE0E8)(arg0, callback, 9, 0.0f, 10.0f, 0.0f, var_s0 * 0xCC) != 0) {
                    var_s0--;
                }
            } while (var_s0 != 0);
        }
        FIELD(arg0, u16 *, 0xE8) = 1U;
        FIELD(arg0, f32 *, 0x7C) = 5.0f;
        ((void (*)(int, int *, void *, f32))func_8000F1E0_FDE0)(0x250, &D_802119E0_5CD9B0, arg1, 400.0f);
        ((void (*)(int, int *, void *, f32))func_8000F1E0_FDE0)(0x358, &D_802119E0_5CD9B0, arg1, 400.0f);
    }
    temp_s0 = FIELD(arg0, s16 **, 0xE0);
    which = FIELD(arg0, u16 *, 0xE4);
    temp_v0_2 = (s16 *)((s8 *)temp_s0 + which*2);
    temp_a3 = temp_v0_2[0];
    z = temp_v0_2[1];
    temp_f20 = (f32) temp_a3;
    temp_f22 = (f32) z;
    ((void (*)(void *, f32, f32))func_802202CC_5DB85C)(arg0, temp_f20, temp_f22);
    if (FIELD(arg0, u16 *, 0xE8) != 0) {
        ((void (*)(void *, int, int, f32, f32))func_80223FDC_5DF56C)(arg0, 0x40400000, 0x32, temp_f20, temp_f22);
    } else {
        ((void (*)(void *, int, int, f32, f32))func_80223FDC_5DF56C)(arg0, 0x3F800000, 0x32, temp_f20, temp_f22);
    }
    temp_f0 = FIELD(arg1, f32 *, 8) - temp_f20;
    temp_f2 = FIELD(arg1, f32 *, 0x10) - temp_f22;
    if (((temp_f0 * temp_f0) + (temp_f2 * temp_f2)) <= 100.0f) {
        FIELD(arg0, u16 *, 0xE4) += FIELD(arg0, u16 *, 0xE6);
        if (temp_s0[FIELD(arg0, u16 *, 0xE4)+1] == 0x270F) {
            FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) | 2);
        }
    }
}
