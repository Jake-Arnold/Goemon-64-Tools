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
void func_80034E8C_35A8C(void *);
void func_801ED918_5A98E8(u8 *, u16);
void func_801EFF3C_5ABF0C(void *);
typedef struct {f32 a[6];} Scale;
extern Scale D_80209980_5C5950;
extern f32 D_802106A4_5CC674;
extern f32 D_802106A8_5CC678;
extern void func_801EFDEC_5ABDBC(u8 *,u8 *);

void func_801EFCD8_5ABCA8(u8 *arg0, u8 *arg1) {
    Scale sp28;
    u8 *sp24;


    sp28 = D_80209980_5C5950;
    sp24 = FIELD(FIELD(arg0, u8 **, 0x5C), u8 **, 0x18);
    func_801EFF3C_5ABF0C(arg0);
    func_801ED918_5A98E8(arg1, 0xA);
    FIELD(arg1, f32 *, 0x1C) = (f32) (FIELD(arg1, f32 *, 0x1C) + D_802106A4_5CC674);
    FIELD(arg1, f32 *, 0x20) = FIELD(arg1, f32 *, 0x24) = FIELD(arg1, f32 *, 0x1C);
    if (D_802106A8_5CC678 <= FIELD(arg1, f32 *, 0x1C)) {
        FIELD(arg0, f32 *, 0xAC) = (f32) (FIELD(sp24, f32 *, 0x1C) * sp28.a[FIELD(arg0, u8 *, 0x61)]);
        FIELD(arg0, s8 *, 0x60) = 1;
        FIELD(arg0, f32 *, 0xB0) = (f32) ((f64) FIELD(arg0, f32 *, 0xB0) * 0.25);
        FIELD(arg0, f32 *, 0xB4) = 0.0f;
        func_80034E8C_35A8C(&func_801EFDEC_5ABDBC);
    }
}
