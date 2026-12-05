typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_80029E08_2AA08;
#define CALL_func_80029A88_2A688 ((s32 (*)(f32,f32,f32))&func_80029E08_2AA08)
extern char func_80034ED4_35AD4;
#define CALL_func_80034B44_35744 ((M2C_UNK (*)())&func_80034ED4_35AD4)
extern char func_802171A8_5D2678;
#define CALL_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))&func_802171A8_5D2678)
extern char func_802192B4_5D4784;
#define CALL_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))&func_802192B4_5D4784)
extern char func_80219E08_5D52D8;
#define CALL_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))&func_80219E08_5D52D8)
extern M2C_UNK func_80212088_5CD558;

void func_08000FEC_6D00CC(void *arg0, void *arg1) {

    s32 temp_v0_2;
    u16 temp_v0;

    if ((!M2C_FIELD(arg0,u16*,0x8a)--) || (CALL_func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = CALL_func_8021BF18_5D74A8(arg0, &func_80212088_5CD558, 8);
        if (temp_v0_2 != 0) {

            CALL_func_8021EB78_5DA108(temp_v0_2, (f32) (((f64) (f32) CALL_func_8021E024_5D95B4(0xA) / 10.0) + 0.5));
        }
        CALL_func_80034B44_35744();
    }
}
