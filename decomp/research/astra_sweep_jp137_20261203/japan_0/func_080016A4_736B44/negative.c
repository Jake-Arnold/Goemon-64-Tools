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

extern char func_80034E84_35A84;
extern char func_80034E8C_35A8C;
extern char func_80034EB4_35AB4;
extern char func_8021664C_5D1B1C;
extern float D_08001E34_7372D4[];
extern char func_8021BB8C_5D711C;
extern char func_80219E70_5D5340;
extern M2C_UNK D_80162420_163020;
extern M2C_UNK func_08001770_736C10;
extern M2C_UNK func_8021DCA0_5D9230;
extern M2C_UNK func_8021DFCC_5D955C;

void func_080016A4_736B44(void *arg0, void *arg1) {
*(volatile int *)0x80000000=1;
{
    M2C_FIELD(arg0, s32 *, 0x60) = 0x200;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x3E9;
((int (*)(void*,int)) &func_8021BB8C_5D711C)(arg0,0);
M2C_FIELD(arg1, f32 *, 0x1c)=M2C_FIELD(arg1,f32 *,0x20)=M2C_FIELD(arg1,f32 *,0x24)=D_08001E34_7372D4[0];
M2C_FIELD(arg1,s16 *,0x18)=0x80;
    ((M2C_UNK (*)(void *, M2C_UNK *))&func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((M2C_UNK (*)(void *, M2C_UNK *))&func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    M2C_FIELD(arg0, u8 *, 0x74) = (u8) M2C_FIELD(&D_80162420_163020, u8 *, 0xD8);
    M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (M2C_FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)(&func_08001770_736C10);
}}
