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
void func_80038808_39408(s32);
extern void (*D_801EE158_65C648[])();
extern f64 D_801F4630_662B20;
extern f64 D_801F4638_662B28;

void func_801D5E14_644304(u8 *arg0, u8 *arg1) {
    f32 temp_f12;
    f32 var_f2;
    s32 temp_v0;
    register s32 motion;
    s32 delta;

    temp_v0 = FIELD(arg0, u8 *, 0x9D);
    D_801EE158_65C648[temp_v0](arg0, arg1);
    FIELD(arg0, s8 *, 0xA2) = (s8) (FIELD(arg0, s8 *, 0xA2) - 1);
    if (FIELD(arg0, s8 *, 0xA2) == 0) {
        FIELD(arg0, s8 *, 0x9C) = 5;
        FIELD(arg0, u8 *, 0x9D) = 0U;
        FIELD(arg1, s16 *, 0) = (s16) (FIELD(arg1, s16 *, 0) & 0xF9BF);
        func_80038808_39408(0x106);
        func_80038808_39408(0x14C);
        func_80038808_39408(0x140);
    }
    delta = (s32)(FIELD(arg0, f32 *, 0x64) * 1000.0f);
    delta += FIELD(arg1, s32 *, 0x318);
    var_f2 = (f32) delta / 1000.0f;
    temp_f12 = (f32) ((s32) (var_f2 / 500.0f) * 0x1F4);
    if (D_801F4630_662B20 <= (f64) (var_f2 - temp_f12)) {
        var_f2 = (f32) ((f64) temp_f12 + D_801F4638_662B28);
    }
    FIELD(arg0, f32 *, 0x64) = var_f2;
    motion = FIELD(arg0, s32 *, 0xB0);
    delta = (s32)(FIELD(arg0, f32 *, 0x60) * 1000.0f);
    delta += motion;
    motion -= 0xFA0;
    FIELD(arg0, s32 *, 0xB0) = motion;
    FIELD(arg0, f32 *, 0x60) = (f32) delta / 1000.0f;
}
