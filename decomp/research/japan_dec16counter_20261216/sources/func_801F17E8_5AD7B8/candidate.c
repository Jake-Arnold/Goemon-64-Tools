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
void func_800342F0_34EF0(void *, s32, s32, f32, f32, f32, f32, f32, f32, u16, u16, u16, u16, u16, u16);
typedef struct {s32 a[3];} Table;
extern Table D_80209BDC_5C5BAC;

void func_801F17E8_5AD7B8(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 *temp_a0;
    u8 *temp_v0;

    Table tab;

    temp_a0 = FIELD(arg0, u8 **, 0x18);
    temp_v0 = FIELD(arg1, u8 **, 0x18);
    tab = D_80209BDC_5C5BAC;
    func_800342F0_34EF0(temp_a0, tab.a[arg2], (s32) (arg0 + 0xC8) | 0x40000000 | 0x20000000, 0.0f, 0.0f, 0.0f, FIELD(temp_v0, f32 *, 8), FIELD(temp_v0, f32 *, 0xC), FIELD(temp_v0, f32 *, 0x10), (s32) FIELD(temp_v0, u16 *, 0x14), (s32) FIELD(temp_v0, u16 *, 0x16), (s32) FIELD(temp_v0, u16 *, 0x18), 0, 0x80, 0x152);
    FIELD(temp_a0, s8 *, 5) = 7;
}
