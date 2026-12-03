#include "m2c_types.h"
struct A{u8 pad[92],p[144];};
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

extern char func_08000144_70A184;
extern char func_80010374_10F74;
extern char func_80014B74_15774;
extern s32 D_8015C5C8_15D1C8;

void func_0800036C_70A3AC(s32 arg0) {
    u8 *temp_v0;

    if (arg0 != 0) {
        ((M2C_UNK (*)()) &func_08000144_70A184)();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        ((M2C_UNK (*)(s32, s32)) &func_80010374_10F74)(M2C_FIELD(temp_v0, s32 *, 0x2C), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            ((M2C_UNK (*)(s32, s32)) &func_80014B74_15774)(D_8015C5C8_15D1C8 + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }

    *(volatile s32 *)0x80000000 = 1;
}
