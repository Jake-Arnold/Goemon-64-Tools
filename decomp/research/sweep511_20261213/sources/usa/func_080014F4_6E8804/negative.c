typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_80029E08_2AA08[];
#define call_func_80029A88_2A688 ((s32 (*)(f32, f32, s32))func_80029E08_2AA08)
extern unsigned char func_80034ED4_35AD4[];
#define call_func_80034B44_35744 ((M2C_UNK (*)())func_80034ED4_35AD4)
extern unsigned char func_802171A8_5D2678[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern unsigned char func_802192B4_5D4784[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_802192B4_5D4784)
extern unsigned char func_80219E08_5D52D8[];
#define call_func_8021EB78_5DA108 ((M2C_UNK (*)(void *, f32))func_80219E08_5D52D8)
extern M2C_UNK func_80212088_5CD558;

void func_080014F4_6E8804(void *arg0, void *arg1) {
    void *sp1C;
    void *temp_v0_2;

    if ((M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) || (call_func_80029A88_2A688(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, s32 *, 0x10)) != 0) || (M2C_FIELD(arg0, s32 *, 0x68) & 0x200)) {
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_80212088_5CD558, 8);
        sp1C = temp_v0_2;
        if (temp_v0_2 != NULL) {
            call_func_8021EB78_5DA108(sp1C, (f32) (((f64) (f32) call_func_8021E024_5D95B4(0xA) / 10.0) + 1.0));
            M2C_FIELD(sp1C, s32 *, 0x64) = 0x7ff;
        }
        call_func_80034B44_35744();
    }
}
