typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80029A88_2A688[];
#define call_func_80029A88_2A688 ((s32 (*)(f32, f32, s32))func_80029A88_2A688)
extern unsigned char func_80034B44_35744[];
#define call_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern unsigned char func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern unsigned char func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)
extern unsigned char func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(s32, f32))func_8021EB78_5DA108)
extern f64 D_08004D28_6E8698;
extern M2C_UNK func_80216ED8_5D2468;

void func_08000E34_6E47A4(void *arg0, void *arg1) {
    s32 temp_v0_2;

    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (call_func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 7);
        if (temp_v0_2 != 0) {
            call_func_8021EB78_5DA108(temp_v0_2, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) + D_08004D28_6E8698));
        }
        call_func_80034B44_35744();
    }
}
