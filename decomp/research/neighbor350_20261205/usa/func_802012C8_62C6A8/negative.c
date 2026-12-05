typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_8000E808_F408(u16, u16, u16, u8 *, u8 *, u8 *); /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_801D614C_60152C();                     /* extern */
M2C_UNK func_8020407C_62F45C(u8 *);               /* extern */
extern M2C_UNK func_80201374_62C754;
extern u8 *D_8020EF40_63A320;

void func_802012C8_62C6A8(u8 *arg0, u8 *arg1) {
    s32 temp_t8;

    M2C_FIELD(D_8020EF40_63A320, s8 *, 7) = 0;
    func_801D614C_60152C();
    if (--M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0x31;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = 1.0f;
        func_8000E808_F408(M2C_FIELD(arg1, u16 *, 0x14), M2C_FIELD(arg1, u16 *, 0x16), M2C_FIELD(arg1, u16 *, 0x18), arg0 + 0x70, arg0 + 0x74, arg0 + 0x78);
        func_8003521C_35E1C(&func_80201374_62C754);
        return;
    }
    func_8020407C_62F45C(arg0);
}
