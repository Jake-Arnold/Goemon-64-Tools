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
s32 func_8003521C_35E1C(void (*)(u8 *,u8 *));
s32 func_801E8858_5A4768(u8 *, s32);
s32 func_801EAE88_5A6D98();
typedef struct {f32 a[6];} Scale;
extern Scale D_80204A90_5C09A0;
extern f32 D_8020B884_5C7794;
extern f32 D_8020B888_5C7798;
extern void func_801EAD38_5A6C48(u8 *,u8 *);

void func_801EAC24_5A6B34(u8 *arg0, u8 *arg1) {
    Scale sp28;
    u8 *sp24;


    sp28 = D_80204A90_5C09A0;
    sp24 = FIELD(FIELD(arg0, u8 **, 0x5C), u8 **, 0x18);
    func_801EAE88_5A6D98();
    func_801E8858_5A4768(arg1, 0xA);
    FIELD(arg1, f32 *, 0x1C) = (f32) (FIELD(arg1, f32 *, 0x1C) + D_8020B884_5C7794);
    FIELD(arg1, f32 *, 0x20) = FIELD(arg1, f32 *, 0x24) = FIELD(arg1, f32 *, 0x1C);
    if (D_8020B888_5C7798 <= FIELD(arg1, f32 *, 0x1C)) {
        FIELD(arg0, f32 *, 0xAC) = (f32) (FIELD(sp24, f32 *, 0x1C) * sp28.a[FIELD(arg0, u8 *, 0x61)]);
        FIELD(arg0, s8 *, 0x60) = 1;
        FIELD(arg0, f32 *, 0xB0) = (f32) ((f64) FIELD(arg0, f32 *, 0xB0) * 0.25);
        FIELD(arg0, f32 *, 0xB4) = 0.0f;
        func_8003521C_35E1C(&func_801EAD38_5A6C48);
    }
}
