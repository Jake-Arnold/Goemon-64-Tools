/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

M2C_UNK func_8000EC10_F810(void *, s32, s32, s32, s32); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801D45B0_5FF030(M2C_UNK);              /* extern */
M2C_UNK func_801E52CC_60FD4C(void *, s32, f32, f32, f32, f32, f32, f32, f32, f32); /* extern */
M2C_UNK func_801E65B8_611038(void *);               /* extern */
extern M2C_UNK func_801E4254_60ECD4;

void func_801E410C_60EB8C(void *arg0, void *arg1) {
    s32 temp_t2;
    s32 temp_t9;
    s32 var_v0;

    func_801D45B0_5FF030(-1);
    if (++M2C_FIELD(arg0, s32 *, 0x80) == 8) {
        M2C_FIELD(arg0, s32 *, 0x80) = 0;
        func_801E65B8_611038(arg0);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x80) == 0) || (M2C_FIELD(arg0, s32 *, 0x80) == 5)) {
        func_801E52CC_60FD4C(arg0, 0, 0.4f, 0.3f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
    }
    if (M2C_FIELD(arg0, s32 *, 0x80) == 3) {
        func_801E52CC_60FD4C(arg0, 3, 0.5f, 0.2f, M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0xC), M2C_FIELD(arg1, f32 *, 0x10), 80.0f, 80.0f, 80.0f);
    }
    M2C_FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EC10_F810(arg1, M2C_FIELD(arg0, s32 *, 0x70), M2C_FIELD(arg0, s32 *, 0x74), M2C_FIELD(arg0, s32 *, 0x78), M2C_FIELD(arg0, s32 *, 0x94));
    if (--M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
        func_80034E8C_35A8C(&func_801E4254_60ECD4);
    }
}
