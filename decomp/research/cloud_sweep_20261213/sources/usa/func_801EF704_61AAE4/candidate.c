typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

void func_8003521C_35E1C(M2C_UNK *);             /* extern */
void func_801D31CC_5FE5AC(s32, M2C_UNK *);       /* extern */
void func_801D326C_5FE64C(s32, f32);              /* extern */
void func_801D6A30_601E10(s32, f32, f32, f32); /* extern */
f32 func_801F7168_622548();                         /* extern */
extern M2C_UNK D_8020B298_636678;
extern void *D_8020EED0_63A2B0;
extern M2C_UNK func_801EF7A8_61AB88;

void func_801EF704_61AAE4(s32 arg0, void *arg1) {
    float height;

    func_801D326C_5FE64C(arg0, 40.0f);
    height = func_801F7168_622548();
    height -= 200.0f * M2C_FIELD(arg1, f32 *, 0x20);
    func_801D6A30_601E10(arg0, height, 0.02f, 0.4f);
    if (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C1) == 5) {
        M2C_FIELD(arg1, u8 *, 5) = 5;
        func_801D31CC_5FE5AC(arg0, &D_8020B298_636678);
        func_8003521C_35E1C(&func_801EF7A8_61AB88);
    }
}
