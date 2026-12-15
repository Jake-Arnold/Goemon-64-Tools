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

#define NULL ((u8 *)0)
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000E2A4_EEA4(f32, f32, f32, f32, u8 *, u8 *, u8 *);
void func_8000E44C_F04C(f32, u16, u16, f32 *, f32 *, f32 *);
void func_80034E8C_35A8C(void (*)(void));
u8 *func_801E1640_60C0C0(u8 *);
extern u8 D_8020F444_639EC4;
extern u8 *D_80214600_63F080;
extern void func_801E1254_60BCD4(void);

void func_801E1128_60BBA8(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *temp_v1;
    /* Retain original local frame layout. */
    s32 spare0, spare1, spare2, spare3, spare4, spare5, spare6, spare7, spare8, spare9, spare10, spare11, spare12, spare13, spare14, spare15, spare16, spare17, spare18, spare19, spare20, spare21, spare22, spare23, spare24, spare25, spare26, spare27, spare28, spare29, spare30, spare31, spare32, spare33, spare34, spare35, spare36;
    s16 a,b;
    u8 *parent;
    u8 *state = D_80214600_63F080;
    f32 sp3C;
    f32 sp38;
    f32 sp34;

    FIELD(arg1, s8 *, 5) = 6;
    parent = FIELD(state, u8 **, 0xC);
    temp_v0 = FIELD(parent, u8 **, 0x18);
    a = 0x400 - FIELD(temp_v0, u16 *, 0x14);
    b = FIELD(temp_v0, u16 *, 0x16) - 0x100;
    func_8000E44C_F04C(400.0f, a, b, &sp3C, &sp38, &sp34);
    func_8000E2A4_EEA4(10.0f, sp3C, sp38, sp34, arg0 + 0xA8, arg0 + 0xAC, arg0 + 0xB0);
    FIELD(arg0, f32 *, 0x9C) = (f32) FIELD(arg1, f32 *, 8);
    temp_v1 = (FIELD(arg0, s32 *, 0x90) * 0x10) + &D_8020F444_639EC4;
    FIELD(arg0, f32 *, 0xA0) = (f32) FIELD(arg1, f32 *, 0xC);
    FIELD(arg0, f32 *, 0xA4) = (f32) FIELD(arg1, f32 *, 0x10);
    FIELD(arg0, f32 *, 0x70) = (f32) FIELD(temp_v1, f32 *, 0);
    FIELD(arg0, f32 *, 0x74) = (f32) FIELD(temp_v1, f32 *, 4);
    FIELD(arg0, f32 *, 0x78) = (f32) FIELD(temp_v1, f32 *, 8);
    FIELD(arg0, s32 *, 0x7C) = (s32) FIELD(temp_v1, s16 *, 0xC);
    FIELD(arg0, s32 *, 0x80) = 0;
    FIELD(arg0, u8 **, 0x84) = func_801E1640_60C0C0(arg0);
    FIELD(arg0, s32 *, 0x88) = 0;
    FIELD(arg0, s32 *, 0x8C) = 1;
    FIELD(arg0, s8 *, 0x30) = 2;
    func_80034E8C_35A8C(&func_801E1254_60BCD4);
}
