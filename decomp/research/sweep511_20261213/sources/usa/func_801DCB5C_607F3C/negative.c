typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

s32 func_8000DF10_EB10(void *, M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern void * func_800358E8_364E8(int, void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern M2C_UNK D_8020A5B8_635998;
extern char func_0800007C_6AC5CC[];
extern M2C_UNK func_801DCC70_608050;

s32 func_801DCB5C_607F3C(void *arg0) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    temp_v0_2 = func_800358E8_364E8(M2C_FIELD(arg0, s32 *, 0x9C), &func_801DCC70_608050, (unsigned)(func_0800007C_6AC5CC + 0x38) + 0x10000000, &D_8020A5B8_635998, M2C_FIELD(temp_v0, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC), M2C_FIELD(temp_v0, f32 *, 0x10), (s32) M2C_FIELD(temp_v0, u16 *, 0x14), (s32) M2C_FIELD(temp_v0, u16 *, 0x16), (s32) M2C_FIELD(temp_v0, u16 *, 0x18), M2C_FIELD(temp_v0, f32 *, 0x1C), M2C_FIELD(temp_v0, f32 *, 0x20), M2C_FIELD(temp_v0, f32 *, 0x24), 0x4A8, 0);
    if (temp_v0_2 == NULL) {
        return 0;
    }
    temp_v1 = M2C_FIELD(temp_v0_2, void **, 0x18);
    M2C_FIELD(temp_v1, s8 *, 5) = 5;
    M2C_FIELD(temp_v1, f32 *, 0x28) = 1.0f;
    M2C_FIELD(temp_v0_2, s32 *, 0x7C) = 0x19;
    M2C_FIELD(temp_v0_2, s32 *, 0x90) = 0xE0;
    M2C_FIELD(temp_v1, s32 *, 0x30) = (s32) (func_8000DF10_EB10(temp_v0_2, &D_8020A5B8_635998, 0, 0, 0, 0xE0) | 0x40000000 | 0x20000000);
    return 1;
}
