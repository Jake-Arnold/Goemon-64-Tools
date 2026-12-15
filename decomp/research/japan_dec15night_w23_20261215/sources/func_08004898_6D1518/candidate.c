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
extern char _nsqrtf[];
#define _nsqrtf ((f32(*)(f32))_nsqrtf)
extern u8 func_80034B44_35744[];
#define func_80034B44_35744 ((int (*)())func_80034B44_35744)
extern u8 func_8021EFDC_5DA56C[];
#define func_8021EFDC_5DA56C ((int (*)())func_8021EFDC_5DA56C)
extern f64 D_08006E38_6D3AB8;
extern f64 D_08006E40_6D3AC0;
extern f64 D_08006E48_6D3AC8;

void func_08004898_6D1518(u8 *arg0, u8 *arg1) {
    f32 temp_f0;
    f32 temp_f0_2;
    f32 temp_f2;

    temp_f0 = FIELD(FIELD(FIELD(arg0, u8 **, 0xDC), u8 **, 0x18), f32 *, 0x10) - FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10);
    temp_f2 = FIELD(FIELD(FIELD(arg0, u8 **, 0xDC), u8 **, 0x18), f32 *, 8) - FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8);
    temp_f0_2 = _nsqrtf((temp_f0 * temp_f0) + (temp_f2 * temp_f2));
    FIELD(arg1, f32 *, 8) = FIELD(FIELD(FIELD(arg0, u8 **, 0xDC), u8 **, 0x18), f32 *, 8) - ((FIELD(arg0, f32 *, 0xD4) / temp_f0_2) * (FIELD(FIELD(FIELD(arg0, u8 **, 0xDC), u8 **, 0x18), f32 *, 8) - FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8)));
    FIELD(arg1, f32 *, 0x10) = FIELD(FIELD(FIELD(arg0, u8 **, 0xDC), u8 **, 0x18), f32 *, 0x10) - ((FIELD(arg0, f32 *, 0xD4) / temp_f0_2) * (FIELD(FIELD(FIELD(arg0, u8 **, 0xDC), u8 **, 0x18), f32 *, 0x10) - FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10)));
    FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + D_08006E38_6D3AB8);
    FIELD(arg1, f32 *, 0x20) = (f32) FIELD(arg1, f32 *, 0x1C);
    FIELD(arg1, f32 *, 0xC) = (f32) ((f64) FIELD(arg1, f32 *, 0xC) + 1.0);
    FIELD(arg0, u8 *, 0xD0) = (FIELD(arg0, u8 *, 0xD0) - D_08006E40_6D3AC0);
    func_8021EFDC_5DA56C(arg0, FIELD(arg0, u8 *, 0xD0), FIELD(arg0, u8 *, 0xD8), FIELD(arg0, u8 *, 0xD9), FIELD(arg0, u8 *, 0xDA));
    if (FIELD(arg0, u8 *, 0xD0) < D_08006E48_6D3AC8) {
        func_80034B44_35744(arg0);
    }
}
