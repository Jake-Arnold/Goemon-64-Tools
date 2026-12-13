typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_80035854_36454(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_801D31CC_5FE5AC(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_8020A560_635940;
extern M2C_UNK D_8020B3E0_6367C0;
extern f32 D_8020E8BC_639C9C;
extern f32 D_8020E8C0_639CA0;
extern unsigned char func_0800007C_6AC5CC[];
extern M2C_UNK func_801FA688_625A68;

void func_801FA5C8_6259A8(s32 arg0) {
    float scale = D_8020E8BC_639C9C;
    void *temp_v0;

    temp_v0 = func_80035854_36454(&func_801FA688_625A68, (unsigned)(func_0800007C_6AC5CC + 0x38) + 0x10000000, &D_8020A560_635940, 0, -50.0f, -280.0f, 0, 0x1ff, 0, scale, scale, D_8020E8C0_639CA0, 0x4A8, 0);
    if (temp_v0 != NULL) {
        func_801D31CC_5FE5AC(temp_v0, &D_8020B3E0_6367C0);
        M2C_FIELD(temp_v0, f32 *, 0x90) = 340.0f;
    }
}
