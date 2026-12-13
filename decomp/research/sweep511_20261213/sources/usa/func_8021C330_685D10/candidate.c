typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void *func_80034E08_35A08(void *, void *, int);
extern M2C_UNK D_8022A270_693C50;
extern f32 D_8022ACDC_6946BC;
extern unsigned char func_080008BC_6ACE0C[];
extern M2C_UNK func_8021BF70_685950;

void *func_8021C330_685D10(void *parent, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    float scale;
    float x, y, z;

    temp_v0 = func_80034E08_35A08(parent, &func_8021BF70_685950, 0);
    x = arg1; y = arg2; z = arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_8022ACDC_6946BC;
    M2C_FIELD(temp_v0, f32 *, 0x70) = z;
    M2C_FIELD(temp_v0, f32 *, 0x6C) = y;
    M2C_FIELD(temp_v0, f32 *, 0x68) = x;
    M2C_FIELD(temp_v0, void **, 0x7C) = func_8000DBF0_E7F0(temp_v0, 0x10000000u + (unsigned)(func_080008BC_6ACE0C + 0x80), (void *)((unsigned)&D_8022A270_693C50 | 0x10000000u), arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4E1, 0);
    return temp_v0;
}
