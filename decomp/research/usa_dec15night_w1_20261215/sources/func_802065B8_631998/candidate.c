typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((u8 *)0)

M2C_UNK func_8003521C_35E1C(void (*)(void));
M2C_UNK func_80038BC8_397C8(M2C_UNK);
s32 func_801D365C_5FEA3C(u8 *);
M2C_UNK func_801D36C4_5FEAA4(u8 *);
M2C_UNK func_801D3894_5FEC74(u8 *);
M2C_UNK func_80203F88_62F368(u8 *);
extern u8 D_80199E0;
extern u8 *D_8020EED0_63A2B0;
extern u8 *D_8020EF40_63A320;
extern void func_8020679C_631B7C(void);

void func_802065B8_631998(u8 *arg0, u8 *arg1) {
    u32 gap;
    u8 *sp20;
    u8 *temp_v1;

    sp20 = D_8020EED0_63A2B0 + 0x140;
    if (M2C_FIELD(D_8020EF40_63A320, u8 *, 0x816) == 1) {
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0) {
            M2C_FIELD(arg0, u8 *, 0x30) = 3;
            M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32)&D_80199E0 + 0x40000000);
            M2C_FIELD(arg1, u8 *, 0x64) = 0;
        } else {
            M2C_FIELD(arg0, u8 *, 0x30) = 1U;
            M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32)&D_80199E0 + 0x40000000);
            M2C_FIELD(arg1, u8 *, 0x64) = 0;
        }
    } else if (M2C_FIELD(D_8020EF40_63A320, u8 *, 0x816) == 2) {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, u8 *, 0x30) = 1U;
        M2C_FIELD(arg1, u8 **, 0x2C) = (u8 *) ((u32)&D_80199E0 + 0x40000000);
        M2C_FIELD(arg1, u8 *, 0x64) = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0x7C) = 0;
        M2C_FIELD(arg0, u8 *, 0x30) = 0;
        M2C_FIELD(arg1, u8 **, 0x2C) = NULL;
        M2C_FIELD(arg1, u8 *, 0x64) = 1U;
        func_801D36C4_5FEAA4(arg0);
        func_801D3894_5FEC74(arg0);
    }
    if (M2C_FIELD(D_8020EF40_63A320, u8 *, 0x816) != 0) {
        temp_v1 = M2C_FIELD(arg0, u8 **, 0x38);
        if (temp_v1 != NULL) {
            if (((s32) M2C_FIELD(temp_v1, u8 *, 0x4C) >= 0x3C) && (M2C_FIELD(temp_v1, u8 *, 0x4C) != 0x51)) {
                M2C_FIELD(D_8020EF40_63A320, u8 *, 0x816) = 0xFFU;
                M2C_FIELD(arg0, u8 *, 0x30) = 0;
                M2C_FIELD(arg0, s32 *, 0x7C) = 0x1C;
                M2C_FIELD(arg0, s32 *, 0x90) = 0;
                func_8003521C_35E1C(&func_8020679C_631B7C);
                func_801D36C4_5FEAA4(arg0);
                func_801D3894_5FEC74(arg0);
                return;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C) != 0) {
            M2C_FIELD(arg0, s32 *, 0x7C)--;
        } else if (func_801D365C_5FEA3C(arg0) == M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC)) {
            if ((M2C_FIELD(sp20, u8 *, 0xE) == 0) && (M2C_FIELD(D_8020EED0_63A2B0, u8 *, 0x2C5) == 0)) {
                func_80038BC8_397C8(0x24A);
            }
            M2C_FIELD(arg0, s32 *, 0x7C) = 0x32;
            M2C_FIELD(arg0, u8 *, 0x30) = 0;
        }
    }
    func_801D36C4_5FEAA4(arg0);
    func_801D3894_5FEC74(arg0);
    M2C_FIELD(D_8020EF40_63A320, u8 *, 0x816) = 0U;
    func_80203F88_62F368(arg0);
}
