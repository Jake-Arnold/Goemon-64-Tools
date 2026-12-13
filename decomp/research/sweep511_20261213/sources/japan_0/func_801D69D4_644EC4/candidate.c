typedef signed char s8;
typedef signed int s32;
typedef double f64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void func_801D2594_640A84(void *, void *, int, int);     /* extern */
extern f64 D_801F46C8_662BB8;

void func_801D69D4_644EC4(void *arg0, void *arg1) {
    s32 temp_f16;

    func_801D2594_640A84(arg0, arg1, 0, 0x45);
    temp_f16 = (s32) ((f64) M2C_FIELD(arg0, s32 *, 0xB4) + D_801F46C8_662BB8);
    if (temp_f16 >= 0x2328) {
        M2C_FIELD(arg0, s8 *, 0x9D) = 4;
        M2C_FIELD(arg0, s8 *, 0x9F) = (s8) (M2C_FIELD(arg0, s8 *, 0x9F) & 0xFFFE);
        M2C_FIELD(arg0, s32 *, 0xB0) = 0x8CA0;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = temp_f16;
}
