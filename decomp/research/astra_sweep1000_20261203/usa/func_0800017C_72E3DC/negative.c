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

extern char func_80012500_13100;
extern char func_800127B8_133B8;
extern char func_80012818_13418;
extern char func_80012878_13478;
extern char func_80012940_13540;
extern char func_800148F0_154F0;
extern char func_80014B74_15774;
extern char func_80034ED4_35AD4;
extern char func_8003521C_35E1C;
extern char func_80038BC8_397C8;
extern s32 D_8015C5C8_15D1C8;
extern u8 *D_801FC628_5B8538;
extern M2C_UNK func_0800037C_72E5DC;
extern M2C_UNK func_08000B54_72EDB4;

void func_0800017C_72E3DC(void *arg0, M2C_UNK arg1) {register M2C_UNK (*callee)()=((M2C_UNK (*)()) &func_80034ED4_35AD4);

    s32 temp_v0_2;
    s32 temp_v0_3;
    u8 *temp_s0;
    u8 *temp_v0;

    temp_v0 = ((void * (*)()) &func_800148F0_154F0)(D_8015C5C8_15D1C8 + 0xC7FA4, 0x18);
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    if (temp_v0 == NULL) {
        callee();
        return;
    }
    temp_s0 = M2C_FIELD(arg0, void **, 0xD0);
    ((M2C_UNK (*)()) &func_80038BC8_397C8)(2);
    M2C_FIELD(temp_s0, s32 *, 0x14) = (s32) (M2C_FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    temp_v0_2 = ((s32 (*)()) &func_80012940_13540)(arg0, 0);
    M2C_FIELD(temp_s0, s32 *, 0x10) = temp_v0_2;
    ((void (*)(s32,s32)) &func_80012878_13478)(temp_v0_2, M2C_FIELD(temp_s0, s32 *, 0x14));
    temp_v0_3 = M2C_FIELD(arg0, s32 *, 0xEC);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    if (temp_v0_3 == 1) {
        ((M2C_UNK (*)()) &func_80012500_13100)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xB00);
        ((M2C_UNK (*)()) &func_800127B8_133B8)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x44D5E000, 0x439E0000, 0x42200000);
        ((M2C_UNK (*)()) &func_80012818_13418)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x44D9A000, 0x43E08000, 0x41400000);
        ((M2C_UNK (*)()) &func_8003521C_35E1C)(&func_0800037C_72E5DC);
        return;
    }
    if (temp_v0_3 == 0) {
        ((M2C_UNK (*)()) &func_80012500_13100)(M2C_FIELD(temp_s0, s32 *, 0x10), 0xB00);
        ((M2C_UNK (*)()) &func_800127B8_133B8)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x42AA0000, 0x43C28000, 0xC3DA8000);
        ((M2C_UNK (*)()) &func_80012818_13418)(M2C_FIELD(temp_s0, s32 *, 0x10), 0x43520000, 0x44060000, 0xC3EC8000);
        ((M2C_UNK (*)()) &func_8003521C_35E1C)(&func_08000B54_72EDB4);
        return;
    }
    ((M2C_UNK (*)()) &func_80014B74_15774)(D_8015C5C8_15D1C8 + 0xC7FA4, temp_s0);
    callee();

    *(volatile s32 *)0x80000000 = 1;
}
