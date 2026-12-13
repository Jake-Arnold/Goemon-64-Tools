typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void * func_8000D9B0_E5B0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034B68_35768(void *);                /* extern */
extern void * func_80035558_36158(void *, void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern M2C_UNK D_802104A8_63AF28;
extern void *D_80214600_63F080;
extern char func_0800B398_6C3118[];
extern M2C_UNK func_801E61B8_610C38;

void *func_801E608C_610B0C(u8 arg0, float arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    void *model;
    unsigned temp_a2;

    temp_a2 = (unsigned)(func_0800B398_6C3118 + 0x88) + 0x40000000;
    temp_v0 = func_80035558_36158(M2C_FIELD(D_80214600_63F080, void **, 0x1C8), &func_801E61B8_610C38, temp_a2, 0, arg1, arg2, arg3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0x4A8, 0);
    if (temp_v0 != NULL) {
        model = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(model, s8 *, 5) = 6;
        M2C_FIELD(temp_v0, s32 *, 0x90) = (s32) arg0;
        M2C_FIELD(temp_v0, f32 *, 0x94) = 255.0f;
        if (func_8000D9B0_E5B0(temp_v0, temp_a2, &D_802104A8_63AF28, arg1, arg2, arg3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0x4A8, 0) == 0) {
            func_80034B68_35768(temp_v0);
            return NULL;
        }
    }
    return temp_v0;
}
