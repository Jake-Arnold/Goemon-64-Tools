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
s32 func_80034680_35280(u8 *, s32, s32, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
typedef struct {s32 a[4];} Table;
extern Table D_80204FDC_5C0EEC;

void func_801F13B0_5AD2C0(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_a0;
    u8 *temp_v0;
    Table tab;
    s32 *temp_v1;

    temp_a0 = FIELD(arg0, u8 **, 0x18);
    temp_v0 = FIELD(arg1, u8 **, 0x18);
    tab = D_80204FDC_5C0EEC;
    temp_v1 = &tab.a[arg2];

    func_80034680_35280(temp_a0, *temp_v1, (s32) (arg0 + 0xA4) | 0x40000000 | 0x20000000, FIELD(temp_v0, s32 *, 0x1C), FIELD(temp_v0, f32 *, 0x20), FIELD(temp_v0, f32 *, 0x24), FIELD(temp_v0, f32 *, 8), FIELD(temp_v0, f32 *, 0xC), FIELD(temp_v0, f32 *, 0x10), (s32) FIELD(temp_v0, u16 *, 0x14), (s32) FIELD(temp_v0, u16 *, 0x16), (s32) FIELD(temp_v0, u16 *, 0x18), 0, 0x80, 0x153);
    FIELD(temp_a0, s8 *, 5) = 0xA;
    if ((u8 *)temp_v1 == (u8 *)&tab + 12) {
        FIELD(temp_a0, u16 *, 0x18) = 0x8000;
        FIELD(temp_a0, u16 *, 0x16) = 0x8000;
        FIELD(temp_a0, u16 *, 0x14) = 0x8000;
    }
}
