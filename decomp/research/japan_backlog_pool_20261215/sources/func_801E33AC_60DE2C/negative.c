typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

void func_8000E15C_ED5C(f32, f32, f32, f32, u8 *);
void func_8000E44C_F04C(f32, u16, u16, f32 *, f32 *, f32 *);
void func_8000EC10_F810(u8 *, f32, f32, f32, s32);
void func_80034E8C_35A8C(void (*)(void));
void func_80037890_38490(s32, s32, s32);
void func_8003790C_3850C(s32, s32);
extern u8 *D_80214600_63F080;
extern void func_801E34A0_60DF20(void);

void func_801E33AC_60DE2C(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *var_t0;
    s16 x,y;
    u8 *store = D_80214600_63F080;
    f32 sp34;
    f32 sp30;
    f32 sp2C;

    if (FIELD(arg0, s32 *, 0xA4) == 0) {
        var_t0 = FIELD(store, u8 **, 0);
    } else {
        var_t0 = FIELD(store, u8 **, 0xC);
    }
    temp_v0 = FIELD(var_t0, u8 **, 0x18);
    x = 0x400 - FIELD(temp_v0, u16 *, 0x14);
    y = FIELD(temp_v0, u16 *, 0x16) - 0x100;
    func_8000E44C_F04C(400.0f, x, y, &sp34, &sp30, &sp2C);
    func_8000E15C_ED5C(20.0f, sp34, sp30, sp2C, arg0);
    FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EC10_F810(arg1, FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), FIELD(arg0, s32 *, 0x94));
    FIELD(arg0, s32 *, 0x7C) = 0;
    func_8003790C_3850C(0, 0x65);
    func_80037890_38490(0, 1, 0x11111111);
    func_80034E8C_35A8C(func_801E34A0_60DF20);
}
