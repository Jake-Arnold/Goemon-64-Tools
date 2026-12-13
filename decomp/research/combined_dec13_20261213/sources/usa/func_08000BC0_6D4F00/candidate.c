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
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

extern void func_8000F468_10068(M2C_UNK, M2C_UNK *, void *, M2C_UNK);
extern void func_80038B98_39798(M2C_UNK);
extern s32 func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
extern void func_80218090_5D3560(void *);
extern s32 func_802192B4_5D4784(M2C_UNK);
extern void func_80219E08_5D52D8(s32, f32);
extern f64 D_08001BB0_6D5EF0;
extern f64 D_08001BB8_6D5EF8;
extern M2C_UNK D_8015CC30_15D830;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_80212088_5CD558;

void func_08000BC0_6D4F00(void *arg0, void *arg1) {
    f32 temp_f0;
    s32 temp_v0_2;

    s32 var_s0;


    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        if ((f64) M2C_FIELD(arg0, f32 *, 0xD8) < -1.0) {

            if ((M2C_FIELD(arg0, u16 *, 0x8A) & 7) == 6) {
                ((void (*)(void *))func_80218090_5D3560)(arg0);
            } else if ((M2C_FIELD(arg0, u16 *, 0x8A) & 1) == 1) {
                temp_v0_2 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
                if (temp_v0_2 != 0) {
                    ((void (*)(s32, f32))func_80219E08_5D52D8)(temp_v0_2, (f32) (((f64) (f32) ((s32 (*)(M2C_UNK))func_802192B4_5D4784)(0xA) / 10.0) + 0.5));
                }
            }
        }
        if (M2C_FIELD(arg0, f32 *, 0xD8) < 0.0f) {

            if (M2C_FIELD(&D_8015CC30_15D830, u8 *, 0x139)++ & 1) {
                ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F468_10068)(0x165, &D_8020CBF0_5C8B00, arg1, 0x44480000);
            } else {
                ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F468_10068)(0x166, &D_8020CBF0_5C8B00, arg1, 0x44480000);
            }
            temp_f0 = (f32) ((f64) -M2C_FIELD(arg0, f32 *, 0xD8) / 1.5);
            M2C_FIELD(arg0, f32 *, 0x7C) = temp_f0;
            if ((f64) temp_f0 <= D_08001BB0_6D5EF0) {
                M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
                if (M2C_FIELD(arg0, s16 *, 0xDC) == 0) {
                    ((void (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F468_10068)(0x28F, &D_8020CBF0_5C8B00, arg1, 0x44480000);
                    M2C_FIELD(arg0, s16 *, 0xDC) = 1;
                }
            }
        }
    } else if ((M2C_FIELD(arg0, s16 *, 0xDC) != 0) && (M2C_FIELD(arg0, f32 *, 0x7C) < 0.0f)) {
        ((void (*)(M2C_UNK))func_80038B98_39798)(0x828F);
        M2C_FIELD(arg0, s16 *, 0xDC) = 0;
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (M2C_FIELD(arg0, u16 *, 0x8A) - 1);
    M2C_FIELD(arg0, f32 *, 0xD8) = (f32) M2C_FIELD(arg0, f32 *, 0x7C);
    if (D_08001BB8_6D5EF8 < (f64) M2C_FIELD(arg1, f32 *, 0x10)) {
        temp_v0_2 = ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
        if (temp_v0_2 != 0) {
            ((void (*)(s32, f32))func_80219E08_5D52D8)(temp_v0_2, (f32) (((f64) (f32) ((s32 (*)(M2C_UNK))func_802192B4_5D4784)(5) / 10.0) + 2.0));
        }
        var_s0 = 0;
        do {
            ((void (*)(void *))func_80218090_5D3560)(arg0);
            var_s0 += 1;
        } while (var_s0 != 5);
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
    }
}
