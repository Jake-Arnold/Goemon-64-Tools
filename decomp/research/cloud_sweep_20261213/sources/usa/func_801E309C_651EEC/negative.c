typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

s32 func_80014840_15440(M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
void *func_80035EEC_36AEC(void *, M2C_UNK, M2C_UNK); /* extern */
void func_80036260_36E60(void *);                      /* extern */
extern f64 D_801EF468_65E2B8;
extern f32 D_801EF470_65E2C0;
extern M2C_UNK D_8025800;
extern M2C_UNK func_08000000_6AC550;
extern M2C_UNK func_801E31C8_652018;

void func_801E309C_651EEC(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    void *model;
    float height;
    void *child;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (!(M2C_FIELD(temp_v0, s16 *, 0) & 0x2000)) return;
    model = M2C_FIELD(temp_v0, void **, 8);
    height = M2C_FIELD(temp_v0, f32 *, 0x324);
    height += D_801EF468_65E2B8;
    if (height <= M2C_FIELD(model, f32 *, 0x64)) {
        func_80036260_36E60(arg0);
        child = func_80035EEC_36AEC(arg0, 5, 1);
        if (child != NULL) {
            M2C_FIELD(child, s8 *, 5) = 0;
            M2C_FIELD(child, s16 *, 0xC) = 0x4b9;
            M2C_FIELD(child, s16 *, 0xE) = 0x19;
            M2C_FIELD(child, s16 *, 0x10) = 0x280;
            M2C_FIELD(child, s16 *, 0x12) = 0xF0;
            M2C_FIELD(child, f32 *, 0x14) = 0.0f;
            M2C_FIELD(child, f32 *, 0x18) = 0.0f;
            M2C_FIELD(child, f32 *, 0x1C) = 0.0f;
            M2C_FIELD(child, f32 *, 0x20) = 0.0f;
            M2C_FIELD(child, f32 *, 0x24) = (f32) D_801EF470_65E2C0;
            M2C_FIELD(child, f32 *, 0x28) = 239.0f;
            M2C_FIELD(child, s8 *, 0x2C) = 1;
            M2C_FIELD(child, s16 *, 0x2E) = 0;
            M2C_FIELD(child, s16 *, 0x32) = 0;
            M2C_FIELD(child, s16 *, 0x30) = 0x13F;
            M2C_FIELD(child, s16 *, 0x34) = 0xEF;
            M2C_FIELD(child, s32 *, 0x38) = func_80014840_15440(&func_08000000_6AC550, 0x4BA);
            M2C_FIELD(child, s32 *, 0x3C) = func_80014840_15440(&D_8025800, 0x4BA);
            func_8003521C_35E1C(&func_801E31C8_652018);
        }
    }
}
