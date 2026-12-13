typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void *func_80034A78_35678(void *, void *, int);
extern M2C_UNK D_8022F050_698740;
extern f32 D_8022FABC_6991AC;
extern unsigned char func_080008BC_6B198C[];
extern M2C_UNK func_80220D50_68A440;

void *func_80221110_68A800(void *parent, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    float scale;
    float x, y, z;

    temp_v0 = func_80034A78_35678(parent, &func_80220D50_68A440, 0);
    x = arg1; y = arg2; z = arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_8022FABC_6991AC;
    M2C_FIELD(temp_v0, f32 *, 0x70) = z;
    M2C_FIELD(temp_v0, f32 *, 0x6C) = y;
    M2C_FIELD(temp_v0, f32 *, 0x68) = x;
    M2C_FIELD(temp_v0, void **, 0x7C) = func_8000D9B0_E5B0(temp_v0, 0x10000000u + (unsigned)(func_080008BC_6B198C + 0x80), (void *)((unsigned)&D_8022F050_698740 | 0x10000000u), arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4E1, 0);
    return temp_v0;
}
