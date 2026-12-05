#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

s16 func_8000E9F4_F5F4(f32, f32, void *);
void func_8000EE50_FA50(s32, f32, f32, f32, u16);
void func_8003521C_35E1C(void *);
void func_801D31CC_5FE5AC(void *, void *);
void func_801D614C_60152C(void *);
extern M2C_UNK D_8020B1A0_636580;
extern f64 D_8020E0F8_6394D8;
extern f32 D_8020E100_6394E0;
extern M2C_UNK func_801E7714_612AF4;
extern M2C_UNK func_801E79E4_612DC4;

void func_801E75E4_6129C4(void *arg0, void *arg1) {
    f64 temp_f0;
    s32 temp_t7;

    temp_f0 = (f64) M2C_FIELD(arg0, f32 *, 0x74);
    if (temp_f0 < 15.0) {
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) (temp_f0 + D_8020E0F8_6394D8);
    }
    M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x94) = M2C_FIELD(arg0, s32 *, 0x94) - 0x20;
    if (M2C_FIELD(arg0, s32 *, 0x94) == 0) {
        if (M2C_FIELD(arg1, f32 *, 0x10) < D_8020E100_6394E0) {
            M2C_FIELD(arg0, f32 *, 0x74) = 15.0f;
            func_8003521C_35E1C(&func_801E7714_612AF4);
            goto block_6;
        }
        M2C_FIELD(arg0, s32 *, 0xB0) = 1;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = func_8000E9F4_F5F4(0.0f, 0.0f, arg1);
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801D31CC_5FE5AC(arg0, &D_8020B1A0_636580);
        M2C_FIELD(arg1, f32 *, 0x28) = (f32) (M2C_FIELD(arg1, f32 *, 0x94) - 1.0f);
        func_8003521C_35E1C(&func_801E79E4_612DC4);
        return;
    }
block_6:
    func_801D614C_60152C(arg0);
    func_8000EE50_FA50((s32) arg1, M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), (u16) M2C_FIELD(arg0, s32 *, 0x94));
}
