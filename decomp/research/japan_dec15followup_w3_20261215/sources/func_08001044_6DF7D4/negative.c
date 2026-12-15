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
typedef void (*Callback)();
#define NULL ((void *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
extern void func_80033510_34110(u16, u16, u16, f32 *, f32 *, f32 *);
extern void func_80034E8C_35A8C(Callback);
extern void func_8021BB68_5D70F8(u8 *, s32);
extern s32 func_8021EFDC_5DA56C(u8 *, s32, s32, s32, s32);
extern void func_8021F080_5DA610(u8 *);
extern void func_8022982C_5E4DBC(u8 *, s32, s32, s32);
extern f32 D_08005178_6E3908;
extern void func_08001210_6DF9A0();
extern void func_08001318_6DFAA8();

void func_08001044_6DF7D4(u8 *arg0, u8 *arg1) {
    f32 scale;
    u8 *sp40;
    f32 delta[3];
    s32 temp_v0;
    u8 *temp_v0_3;

    FIELD(arg1, s32 *, 0x30) = (s32) ((*func_8021EFDC_5DA56C)(arg0, 0xFF, 0, 0, 0) | 0x40000000 | 0x20000000);
    FIELD(arg0, s16 *, 0x5E) = 0x7F;
    FIELD(arg0, s32 *, 0x60) = 0x22;
    (*func_8021BB68_5D70F8)(arg0, 6);
    (*func_8022982C_5E4DBC)(arg0, 2, 0x3F800000, 1);
    scale = D_08005178_6E3908;
    FIELD(arg1, f32 *, 0x24) = scale;
    FIELD(arg1, f32 *, 0x20) = scale;
    FIELD(arg1, f32 *, 0x1C) = scale;
    (*func_8021F080_5DA610)(arg0);
    temp_v0 = FIELD(arg0, u8 *, 0xDC);
    if (temp_v0 == 1) {
        delta[0] = 0.0f;
        delta[1] = -15.0f;
        delta[2] = -4.0f;
        sp40 = FIELD(FIELD(arg0, u8 **, 0xD8), u8 **, 0x18);
        (*func_80033510_34110)(FIELD(sp40, u16 *, 0x14), FIELD(sp40, u16 *, 0x16), FIELD(sp40, u16 *, 0x18), &delta[0], &delta[1], &delta[2]);
        FIELD(arg1, f32 *, 8) = (f32) (FIELD(sp40, f32 *, 8) + delta[0]);
        FIELD(arg1, f32 *, 0xC) = (f32) (FIELD(sp40, f32 *, 0xC) + delta[1]);
        FIELD(arg1, f32 *, 0x10) = (f32) (FIELD(sp40, f32 *, 0x10) + delta[2]);
        (*func_80034E8C_35A8C)(&func_08001210_6DF9A0);
        return;
    }
    if (temp_v0 == 2) {
        temp_v0_3 = FIELD(FIELD(arg0, u8 **, 0xD8), u8 **, 0x18);
        FIELD(arg1, f32 *, 8) = (f32) FIELD(temp_v0_3, f32 *, 8);
        FIELD(arg1, f32 *, 0xC) = (f32) ((f64) FIELD(temp_v0_3, f32 *, 0xC) + 2.5);
        FIELD(arg1, f32 *, 0x10) = (f32) FIELD(temp_v0_3, f32 *, 0x10);
        (*func_80034E8C_35A8C)(&func_08001318_6DFAA8);
    }
}
