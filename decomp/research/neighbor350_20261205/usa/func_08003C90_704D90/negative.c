typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_08003A30_704B30(void *);                         /* extern */
extern unsigned char func_802171A8_5D2678[];
#define CALL_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern unsigned char func_80219E08_5D52D8[];
#define CALL_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, M2C_UNK))func_80219E08_5D52D8)
extern unsigned char func_8021ADD0_5D62A0[];
#define CALL_func_8021FB40_5DB0D0 ((s16 (*)(f32, f32))func_8021ADD0_5D62A0)
extern unsigned char func_8021E924_5D9DF4[];
#define CALL_func_80223694_5DEC24 ((M2C_UNK (*)(void *, M2C_UNK))func_8021E924_5D9DF4)
extern f32 D_08004CD8_705DD8;
extern unsigned char D_8015CC30_15D830[];
extern unsigned char func_80212088_5CD558[];

void func_08003C90_704D90(void *arg0, void *arg1) {
    s32 temp_v0;
    u16 temp_v1;

    if (func_08003A30_704B30(arg0) == 0) {
        CALL_func_80223694_5DEC24(arg0, 0x40800000);
        M2C_FIELD(arg1, s16 *, 0x1a) = CALL_func_8021FB40_5DB0D0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));

        M2C_FIELD(arg0, f32 *, 0x80) = (f32) D_08004CD8_705DD8;
        if (!(M2C_FIELD(arg0, u16 *, 0x8A)--)) {
            temp_v0 = CALL_func_8021BF18_5D74A8(arg0, &func_80212088_5CD558, 8);
            if (temp_v0 != 0) {
                CALL_func_8021EB78_5DA108(temp_v0, 0x40000000);
            }
            M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x184) = (u16) (M2C_FIELD(&D_8015CC30_15D830, u16 *, 0x184) - 1);
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
        }
    }
}
