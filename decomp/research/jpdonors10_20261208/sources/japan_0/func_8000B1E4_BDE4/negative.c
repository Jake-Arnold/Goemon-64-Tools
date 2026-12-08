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


void func_8000B264_BE64(void);
void func_8000B320_BF20(void);
void func_800211B4_21DB4(void);
void func_80037780_38380(s32);

typedef struct {
    u8 pad0[0x3ADB6];
    s16 unkADB6;
    u8 padADB8[0xADF2 - 0xADB8];
    u16 unkADF2;
    u8 padADF4[0xADFC - 0xADF4];
    u16 unkADFC;
    u8 padADFE[0xAE0C - 0xADFE];
    s8 unkAE0C;
    u8 padAE0D[0xAE24 - 0xAE0D];
    s16 unkAE24;
    u8 padAE26[0xAFE0 - 0xAE26];
    u16 unkAFE0;
    u8 pad_after_local[0xCF8A2 - 0x3AFE2];
    s8 mode;
} Struct_BF64;

extern Struct_BF64 g_system;


void func_8000B1E4_BDE4(void) {
    g_system.unkADB6 = 1;
    g_system.unkADFC = g_system.unkADF2;
    g_system.unkADF2 = g_system.unkAFE0;
    func_8000B264_BE64();
    g_system.unkAE24 = 0x15;
    g_system.unkAE0C = 0;
    func_800211B4_21DB4();
    func_8000B320_BF20();
    g_system.mode = 1;
    func_80037780_38380(0);
}
