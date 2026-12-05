typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_80038BC8_397C8(M2C_UNK);               /* extern */
M2C_UNK func_801D2EE4_5FE2C4(s32, M2C_UNK *);       /* extern */
M2C_UNK func_801FFE6C_62B24C();                     /* extern */
extern M2C_UNK D_8020B438_636818;
extern M2C_UNK func_801FE308_6296E8;
extern void *D_8020EF40_63A320;

void func_801FE1E8_6295C8(void *arg0, s32 arg1) {
    f32 scale;
    func_801FFE6C_62B24C();
    scale = 2.0;
    M2C_FIELD(D_8020EF40_63A320, s8 *, 0x815) = 0;
    M2C_FIELD(arg0, s32 *, 0x80) = 0x54;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0x54;
    M2C_FIELD(arg0, f32 *, 0x74) = 7.0f;
    M2C_FIELD(arg0, f32 *, 0x70) = (f32) (M2C_FIELD(arg0, f32 *, 0x70) * scale);
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * scale);
    func_801D2EE4_5FE2C4(arg1, &D_8020B438_636818);
    func_80038BC8_397C8(0x34E);
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (M2C_FIELD(arg0, s32 *, 0xE8) + 1);
    func_8003521C_35E1C(&func_801FE308_6296E8);
}
