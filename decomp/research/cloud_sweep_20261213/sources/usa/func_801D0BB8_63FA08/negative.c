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
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)
M2C_UNK func_801CD1C0_63C010(u8 *, u8 *, s32);  /* extern */
extern void (*D_801E8A48_657898[])(u8*,u8*);
extern f64 D_801EEF48_65DD98;
extern f64 D_801EEF50_65DDA0;
extern f64 D_801EEF58_65DDA8;

void func_801D0BB8_63FA08(u8 *arg0, u8 *arg1) {
    s32 distance;
    s32 temp_a2;
    s32 temp_v1;

    s32 index = M2C_FIELD(arg0, u8 *, 0x9D);
    D_801E8A48_657898[index](arg0,arg1);
    temp_a2 = M2C_FIELD(arg0, s32 *, 0xA4);
    temp_v1 = M2C_FIELD(arg0, s32 *, 0xAC);
    distance = (s32) ((f64) M2C_FIELD(arg1, s32 *, 0x318) + D_801EEF48_65DD98 + D_801EEF50_65DDA0) ;
    distance -= temp_a2;
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) ((f32)distance / 1000.0f);
    if (temp_v1 != 0) {
        M2C_FIELD(arg0, s32 *, 0xA4) = (s32) (temp_a2 - temp_v1);
        M2C_FIELD(arg0, s32 *, 0xAC) = (s32) ((f64) temp_v1 - D_801EEF58_65DDA8);
    }
    func_801CD1C0_63C010(arg0, arg1, temp_a2);
}
