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

extern char func_08000990_72B3C0;
extern char func_8021927C_5D474C;
extern char func_8021ADD0_5D62A0;

s32 func_08000BAC_72B5DC(void *arg0) {
    u8 *temp_v0;
    u8 *sp18;

    sp18 = M2C_FIELD(arg0, void **, 0x18);
    ((void (*)(void*)) &func_8021927C_5D474C)(arg0);
    if (((s32 (*)(void *, M2C_UNK)) &func_08000990_72B3C0)(arg0, 0xA) == 0) {
        temp_v0 = M2C_FIELD(arg0, void **, 0x84);
        {u16 angle=(((u16 (*)(f32, f32)) &func_8021ADD0_5D62A0)(M2C_FIELD(temp_v0, f32 *, 8) - M2C_FIELD(sp18, f32 *, 8), M2C_FIELD(temp_v0, f32 *, 0x10) - M2C_FIELD(sp18, f32 *, 0x10)) & 0x3FF);
        if (angle != M2C_FIELD(sp18, u16 *, 0x16)) {
            { *(volatile s32 *)0x80000000 = 1; } return 1;
        }
    }}
    return 0;
}
