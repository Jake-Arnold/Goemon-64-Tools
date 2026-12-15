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
void func_801EA4E8_5A63F8(u8 *arg0, u8 *arg1) {
    f32 ox,oy,oz;
    f32 temp_f14;
    f32 temp_f16;
    f32 temp_f18;
    u8 *temp_a2;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = FIELD(arg0, u8 **, 0x9C);
    temp_v1 = FIELD(temp_v0, u8 **, 0x18);
    temp_a2 = FIELD(FIELD(arg0, u8 **, 0x5C), u8 **, 0x18);
    ox = FIELD(temp_v0, f32 *, 0x9C);
    oy = FIELD(temp_v0, f32 *, 0xA0);
    oz = FIELD(temp_v0, f32 *, 0xA4);
    if (FIELD(temp_v0, u8 *, 0x60) == 4) {
        FIELD(arg1, s8 *, 0x64) = 1;
        return;
    }
    FIELD(arg1, s8 *, 0x64) = 0;
    temp_f14 = FIELD(temp_a2, f32 *, 8) + ox;
    FIELD(arg1, f32 *, 8) = (f32) (((((FIELD(temp_v1, f32 *, 8) - temp_f14) - FIELD(arg0, f32 *, 0xA4)) / 9.0f)) * (f32) (8 - FIELD(arg0, u8 *, 0xA0)) + temp_f14);
    temp_f16 = FIELD(temp_a2, f32 *, 0xC) + oy;
    FIELD(arg1, f32 *, 0xC) = (f32) (((((FIELD(temp_v1, f32 *, 0xC) - temp_f16) - FIELD(arg0, f32 *, 0xA8)) / 9.0f)) * (f32) (8 - FIELD(arg0, u8 *, 0xA0)) + temp_f16);
    temp_f18 = FIELD(temp_a2, f32 *, 0x10) + oz;
    FIELD(arg1, f32 *, 0x10) = (f32) (((((FIELD(temp_v1, f32 *, 0x10) - temp_f18) - FIELD(arg0, f32 *, 0xAC)) / 9.0f)) * (f32) (8 - FIELD(arg0, u8 *, 0xA0)) + temp_f18);
}
