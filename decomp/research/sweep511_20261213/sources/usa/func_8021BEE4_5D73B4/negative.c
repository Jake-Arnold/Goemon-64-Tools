typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef double f64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern float sqrtf(float);
#pragma intrinsic(sqrtf)
f32 __cosf(f32);                            /* extern */
f32 __sinf(f32);                                    /* extern */

void func_8021BEE4_5D73B4(void *arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 temp_f12;
    f32 temp_f2;
    void *temp_v0;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    temp_v1 = M2C_FIELD(arg0, void **, 0x84);
    temp_f2 = M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(temp_v1, f32 *, 0x10);
    temp_f12 = M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(temp_v1, f32 *, 8);
    if ((f64) sqrtf((temp_f2 * temp_f2) + (temp_f12 * temp_f12)) < 2.0) return;
    {
        M2C_FIELD(arg0, f32 *, 0x78) = (f32) (__sinf((f32) ((s32) M2C_FIELD(arg0, f32 *, 0xD0) & 0x3FF)) * arg1);
        M2C_FIELD(arg0, f32 *, 0x80) = (f32) (__cosf((f32) ((s32) M2C_FIELD(arg0, f32 *, 0xD0) & 0x3FF)) * arg1);
        if (arg3 == 0) {
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xcf) - arg2);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xD0) + arg2);
    }
}
