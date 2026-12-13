typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void * func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034EF8_35AF8(void *);                /* extern */
extern void * func_800358E8_364E8(void *, void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern M2C_UNK D_8020AD78_636158;
extern void *D_8020EED0_63A2B0;
extern char func_0800B3B0_6BE650[];
extern M2C_UNK func_801E0A7C_60BE5C;

void *func_801E0950_60BD30(u8 arg0, float arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    void *model;
    unsigned temp_a2;

    temp_a2 = (unsigned)(func_0800B3B0_6BE650 + 0x30) + 0x40000000;
    temp_v0 = func_800358E8_364E8(M2C_FIELD(D_8020EED0_63A2B0, void **, 0x1C8), &func_801E0A7C_60BE5C, temp_a2, 0, arg1, arg2, arg3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0x4A8, 0);
    if (temp_v0 != NULL) {
        model = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(model, s8 *, 5) = 6;
        M2C_FIELD(temp_v0, s32 *, 0x90) = (s32) arg0;
        M2C_FIELD(temp_v0, f32 *, 0x94) = 255.0f;
        if (func_8000DBF0_E7F0(temp_v0, temp_a2, &D_8020AD78_636158, arg1, arg2, arg3, 0, 0, 0, 0.0f, 0.0f, 0.0f, 0x4A8, 0) == 0) {
            func_80034EF8_35AF8(temp_v0);
            return NULL;
        }
    }
    return temp_v0;
}
