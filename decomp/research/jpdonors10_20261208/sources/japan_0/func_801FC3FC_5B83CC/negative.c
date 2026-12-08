#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#define M2C_BITWISE(type,expr) ((type)(expr))
#define M2C_LWL(expr) (expr)
#define M2C_FIRST3BYTES(expr) (expr)
#define M2C_UNALIGNED32(expr) (expr)
#define M2C_ERROR(desc) (0)
#define M2C_TRAP_IF(cond) (0)
#define M2C_BREAK() (0)
#define M2C_SYNC() (0)
#define GLUE_F64(a,b) (0.0)
#define MULT_HI(a,b) (0)
#define MULTU_HI(a,b) (0)
#define DMULT_HI(a,b) (0)
#define DMULTU_HI(a,b) (0)
#define CLZ(x) (0)
#define REVERSE_BITS(x) (0)
#define ROTATE_RIGHT(x,shift) (0)
#define ARM_RRX(x,carry) (0)
#define BSWAP32(x) (0)
#define BSWAP16(x) (0)
#define BSWAP16X2(x) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80004840_5440();                       /* extern */
M2C_UNK func_80006148_6D48();                       /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_801FF030_5BB000();                     /* extern */
M2C_UNK func_802001B4_5BC184();                     /* extern */
extern struct { char pad0[0x30000 + 44566]; u16 atae16; char padae18[34]; u16 atae3a; char pad_after[0x3B092 - 0x3AE3C]; u16 flags; } g_system;

extern s8 D_8016C9AC_16D5AC;
extern M2C_UNK func_801FC4B0_5B8480;

void func_801FC3FC_5B83CC(s32 arg0, M2C_UNK arg1) {
    func_802001B4_5BC184();
    if ((g_system.atae3a != 0xFFFF) && (g_system.atae16 != 0)) {
        func_801FF030_5BB000();
        func_80006148_6D48();
    }
    if (((*(u16 *)((u8 *)&g_system + 0x3B092)) & 0x8000) || (g_system.atae3a == 0xFFFF)) {
        func_80004840_5440();
        D_8016C9AC_16D5AC = 1;
        func_801FF030_5BB000();
    }
    func_80034E8C_35A8C(&func_801FC4B0_5B8480);

    *(volatile s32 *)0x80000000 = 1;
}
