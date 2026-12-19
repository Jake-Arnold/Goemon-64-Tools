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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
s32 func_801D5DC0_591CD0(u8 *, s32);
s32 func_801D5ECC_591DDC(u8 *, s32);
s32 func_801D7B74_593A84(u8 *, s32, s32, s32);
s32 func_801D7F20_593E30(u8 *, s32);
extern void *D_801FC604_5B8514;
extern f64 D_8020ACB8_5C6BC8;
extern u16 D_8020D1D8_5C90E8;
extern f32 D_8020D1DC_5C90EC;

void func_801D65FC_59250C(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f2;
    s32 temp_t6;

    temp_t6 = FIELD(arg1, s32 *, 0x2C) & 0x8FFFFFFE;
    FIELD(arg0, u16 *, 0x6A) = D_8020D1D8_5C90E8 + 0x8000;
    if ((FIELD(arg0, u16 *, 0x66) - D_8020D1D8_5C90E8) & 0x8000) {
        FIELD(arg0, u16 *, 0x6A) += FIELD(arg0, u16 *, 0xCC);
    } else {
        FIELD(arg0, u16 *, 0x6A) = (u16) (FIELD(arg0, u16 *, 0x6A) - FIELD(arg0, u16 *, 0xCC));
    }
    temp_f0 = FIELD(D_801FC604_5B8514, f32 *, 0x70);
    temp_f2 = FIELD(D_801FC604_5B8514, f32 *, 0x68);
    if (D_8020ACB8_5C6BC8 < (f64) ((temp_f0 * temp_f0) + (temp_f2 * temp_f2))) {
        func_801D7B74_593A84(arg0, temp_t6, 1, 0x30);
    }
    func_801D7F20_593E30(arg0, temp_t6);
    func_801D5DC0_591CD0(arg0, temp_t6);
    if (FIELD(arg0, f32 *, 0x74) < D_8020D1DC_5C90EC) {
        func_801D5ECC_591DDC(arg0, temp_t6);
    }
}
