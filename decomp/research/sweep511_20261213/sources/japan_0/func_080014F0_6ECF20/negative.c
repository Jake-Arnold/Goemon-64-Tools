typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_80029A88_2A688[];
#define call_func_80029A88_2A688 ((s32 (*)(f32, f32, s32))func_80029A88_2A688)
extern unsigned char func_80034B44_35744[];
#define call_func_80034B44_35744 ((M2C_UNK (*)())func_80034B44_35744)
extern unsigned char func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern unsigned char func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_8021E024_5D95B4)
extern unsigned char func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, f32))func_8021EB78_5DA108)
extern M2C_UNK func_80216ED8_5D2468;

void func_080014F0_6ECF20(void *arg0, void *arg1) {
    void *sp1C;
    void *temp_v0_2;

    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (call_func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_80216ED8_5D2468, 8);
        sp1C = temp_v0_2;
        if (temp_v0_2 != NULL) {
            call_func_8021EB78_5DA108(sp1C, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) + 1.0));
            M2C_FIELD(sp1C, s32 *, 0x64) = 0x7ff;
        }
        call_func_80034B44_35744();
    }
}
