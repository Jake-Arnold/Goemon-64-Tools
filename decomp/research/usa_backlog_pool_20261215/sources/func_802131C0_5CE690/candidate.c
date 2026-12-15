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
s32 func_80034ED4_35AD4();
s32 func_802171A8_5D2678(u8 *, u8 *, s32);
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)(s32))func_802192B4_5D4784)
extern u8 func_80219E08_5D52D8[];
#define call_func_80219E08_5D52D8 ((s32 (*)(s32, f32))func_80219E08_5D52D8)
extern f64 D_80239F38_5F5408;
extern u8 func_802112EC_5CC7BC;
extern u8 func_80212088_5CD558;

void func_802131C0_5CE690(u8 *arg0, u8 *arg1) {
    s32 sp1C;

    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x60) & 0x3FF);
    if ((FIELD(arg0, f32 *, 0x7C) <= 0.0f) && (FIELD(arg0, s32 *, 0x68) & 0x1000)) {
        FIELD(arg0, f32 *, 0xD8) = FIELD(arg0, f32 *, 0x7C) = (f32) ((f64) FIELD(arg0, f32 *, 0xD8) / 1.5);
        if ((f64) FIELD(arg0, volatile f32 *, 0x7C) < D_80239F38_5F5408) {
            func_802171A8_5D2678(arg0, &func_802112EC_5CC7BC, 8);
            func_80034ED4_35AD4();
            return;
        }
    }
    if (--FIELD(arg0, u16 *, 0x8A) == 0) {
        func_802171A8_5D2678(arg0, &func_802112EC_5CC7BC, 8);
        func_80034ED4_35AD4();
        return;
    }
    if ((FIELD(arg0, u16 *, 0x8A) & 0xA) == 0xA) {
        sp1C = ((s32 (*)(u8 *, u8 *, s32))func_802171A8_5D2678)(arg0, &func_80212088_5CD558, 8);
        if (sp1C != 0) {
            call_func_80219E08_5D52D8(sp1C, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xA) / 10.0) + 0.5));
        }
    }
}
