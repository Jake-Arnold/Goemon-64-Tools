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
s32 func_801ECF10_5A8EE0(u8 *);
typedef struct {f32 a[4];} Axis;
extern Axis D_802093DC_5C53AC;
extern Axis D_802093EC_5C53BC;
extern Axis D_802093FC_5C53CC;
extern f32 D_802101AC_5CC17C;
extern f32 D_802101B0_5CC180;

void func_801E77B0_5A3780(u8 *arg0, s32 arg1) {
    Axis sp48;
    Axis sp38;
    Axis sp28;
    f32 temp_f2;
    f32 var_f0;
    f32 var_f12;

    sp48 = D_802093DC_5C53AC;
    sp38 = D_802093EC_5C53BC;
    sp28 = D_802093FC_5C53CC;
    if (func_801ECF10_5A8EE0(arg0) != 0) {
        var_f0 = D_802101AC_5CC17C;
    } else {
        var_f0 = D_802101B0_5CC180;
    }
    temp_f2 = var_f0 / FIELD(arg0, f32 *, 0xE4);
    if (temp_f2 < 8.0f) var_f12=temp_f2; else var_f12=8;
    var_f0 = var_f12 - sp48.a[arg1];
    FIELD(FIELD(arg0, u8 **, 0x5C), f32 *, 0x1C) = (f32) ((FIELD(arg0, f32 *, 0xD0) * (2.0f - (var_f0 / sp38.a[arg1]))) * sp28.a[arg1]);
}
