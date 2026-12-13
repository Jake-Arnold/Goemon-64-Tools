typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void * func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_80034EF8_35AF8(void *);                /* extern */
extern void * func_800358E8_364E8(void *, void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern M2C_UNK D_8020AD78_636158;
extern char func_0800B3B0_6BE650[];
extern M2C_UNK func_801E0530_60B910;

void *func_801E03F8_60B7D8(void *arg0, f32 arg1) {
    void *temp_v0;
    unsigned temp_a2;
    void *temp_v1;
    void *temp_v0_2;

    temp_v1 = M2C_FIELD(arg0, void **, 0x18);
    temp_a2 = (unsigned)(func_0800B3B0_6BE650 + 0x30) + 0x40000000;
    temp_v0 = func_800358E8_364E8(arg0, &func_801E0530_60B910, temp_a2, 0, M2C_FIELD(temp_v1, f32 *, 8), M2C_FIELD(temp_v1, f32 *, 0xC) + arg1, M2C_FIELD(temp_v1, f32 *, 0x10), 0, 0, 0, 0.0f, 0.0f, 0.0f, 0x4A8, 0);
    if (temp_v0 != NULL) {
        temp_v0_2 = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(temp_v0_2, s8 *, 5) = 6;
        M2C_FIELD(temp_v0, void **, 0x94) = temp_v1;
        M2C_FIELD(temp_v0, f32 *, 0x90) = 255.0f;
        M2C_FIELD(temp_v0, f32 *, 0x98) = arg1;
        if (func_8000DBF0_E7F0(temp_v0, temp_a2, &D_8020AD78_636158, M2C_FIELD(temp_v0_2, f32 *, 8), M2C_FIELD(temp_v0_2, f32 *, 0xC), M2C_FIELD(temp_v0_2, f32 *, 0x10), (s32) M2C_FIELD(temp_v0_2, u16 *, 0x14), (s32) M2C_FIELD(temp_v0_2, u16 *, 0x16), (s32) M2C_FIELD(temp_v0_2, u16 *, 0x18), 0.0f, 0.0f, 0.0f, 0x4A8, 0) == 0) {
            func_80034EF8_35AF8(temp_v0);
            return NULL;
        }
    }
    return temp_v0;
}
