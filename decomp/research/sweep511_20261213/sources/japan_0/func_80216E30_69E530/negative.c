typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void *func_80034A78_35678(void *, void *, int);
extern M2C_UNK D_802197B0_6A0EB0;
extern f32 D_80219F50_6A1650;
extern unsigned char func_08001F7C_6B5E7C[];
extern M2C_UNK func_80216A28_69E128;

void *func_80216E30_69E530(void *parent, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    float scale;
    void *temp_v1;
    void *model;

    temp_v0 = func_80034A78_35678(parent, &func_80216A28_69E128, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    temp_v1 = (unsigned char *)temp_v0 + 0x5C;
    scale = D_80219F50_6A1650;
    M2C_FIELD(temp_v1, void **, 0x2C) = func_8000D9B0_E5B0(temp_v0, (unsigned)(func_08001F7C_6B5E7C + 0x14) + 0x10000000, &D_802197B0_6A0EB0, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4e0, 0);
    M2C_FIELD(temp_v1, f32 *, 0xC) = 255.0f;
    model = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(model, f32 *, 0x28) = 2.0f;
    return temp_v0;
}
