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
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_801D5DC0_591CD0(void *, s32);
void func_801D5ECC_591DDC(void *, s32);
void func_801D6098_591FA8(void *, s32);
void func_801D7B74_593A84(void *, s32, s32, s32);
void func_801D7F20_593E30(void *, s32);
extern void *D_801FC604_5B8514;
extern f32 D_8020D1D0_5C90E0;
extern u16 D_8020D1D6_5C90E6;
extern f32 D_8020D1E8_5C90F8;

void func_801D628C_59219C(void *arg0, void *arg1) {
    s32 sp24;

    sp24 = M2C_FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    if (M2C_FIELD(arg0, u8 *, 0xBD) != 0) {
        M2C_FIELD(arg0, u8 *, 0xAB) = 0U;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801D7B74_593A84(arg0, sp24, 0x120, 0x120);
    } else if ((D_8020D1D0_5C90E0 < D_8020D1E8_5C90F8) && ((u16)(M2C_FIELD(arg0,u16 *,0x66) - D_8020D1D6_5C90E6 + 0xB800) < 0x7000)) {
        if ((M2C_FIELD(arg0,u16 *,0x66) - D_8020D1D6_5C90E6) & 0x8000) {
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0,u16 *,0x66) - 0x4000);
        } else {
            M2C_FIELD(arg0, u16 *, 0x6A) = (u16) (M2C_FIELD(arg0,u16 *,0x66) + 0x4000);
        }
        M2C_FIELD(arg0, u8 *, 0xAB) = 1U;
    } else if ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) {
        M2C_FIELD(arg0, s16 *, 0xB2) = 0;
        M2C_FIELD(arg0, u8 *, 0xAB) = 0U;
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) M2C_FIELD(arg0, u16 *, 0x66);
        func_801D7B74_593A84(arg0, sp24, 0x12, 0x200);
    } else {
        M2C_FIELD(arg0, u16 *, 0x6A) = (u16) D_8020D1D6_5C90E6;
        M2C_FIELD(arg0, u8 *, 0xAB) = 0U;
        M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    }
    func_801D7F20_593E30(arg0, sp24);
    func_801D5DC0_591CD0(arg0, sp24);
    if ((((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 0x15) && (M2C_FIELD(arg0, u16 *, 0xA8) & 0x10)) || (M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0x5C), u8 *, 0x18) & 1)) {
        func_801D5ECC_591DDC(arg0, sp24);
        return;
    }
    if ((D_8020D1D0_5C90E0 < D_8020D1E8_5C90F8) || (M2C_FIELD(arg0, u8 *, 0xAB) != 0)) {
        func_801D6098_591FA8(arg0, sp24);
    }
}
