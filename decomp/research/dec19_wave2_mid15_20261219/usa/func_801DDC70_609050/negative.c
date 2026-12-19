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

void func_8000E39C_EF9C(f32, f32, f32, f32, u8 *);
void func_8000E68C_F28C(f32, u16, u16, f32 *, f32 *, f32 *);
void func_8000EE50_FA50(u8 *, f32, f32, f32, s32);
void func_8003521C_35E1C(void (*)(u8 *, u8 *));
void func_80037C20_38820(s32, s32, s32);
void func_80037C9C_3889C(s32, s32);
extern u8 *D_8020EED0_63A2B0;
extern void func_801DDD64_609144(u8 *, u8 *);

void func_801DDC70_609050(u8 *arg0, u8 *arg1) {
    u8 *temp_v0;
    u8 *var_t0;
    s16 x,y;
    u8 *store = D_8020EED0_63A2B0;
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
    func_8000E68C_F28C(400.0f, x, y, &sp34, &sp30, &sp2C);
    func_8000E39C_EF9C(20.0f, sp34, sp30, sp2C, arg0);
    FIELD(arg0, s32 *, 0x94) += 0x20;
    func_8000EE50_FA50(arg1, FIELD(arg0, f32 *, 0x70), FIELD(arg0, f32 *, 0x74), FIELD(arg0, f32 *, 0x78), FIELD(arg0, s32 *, 0x94));
    FIELD(arg0, s32 *, 0x7C) = 0;
    func_80037C9C_3889C(0, 0x65);
    func_80037C20_38820(0, 1, 0x11111111);
    func_8003521C_35E1C(func_801DDD64_609144);
}
