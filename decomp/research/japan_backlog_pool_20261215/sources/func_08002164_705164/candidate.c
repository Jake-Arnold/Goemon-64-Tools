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
extern void func_80034B44_35744(void);
#define func_80034B44_35744 ((void (*)(void))func_80034B44_35744)
extern void func_8021BB68_5D70F8(u8 *, s32);
#define func_8021BB68_5D70F8 ((void (*)(u8 *, s32))func_8021BB68_5D70F8)
extern s32 func_8021E024_5D95B4(s32);
#define func_8021E024_5D95B4 ((s32 (*)(s32))func_8021E024_5D95B4)
extern void func_8021EB78_5DA108(u8 *, s32);
#define func_8021EB78_5DA108 ((void (*)(u8 *, s32))func_8021EB78_5DA108)
extern s32 func_8021EFDC_5DA56C(u8 *, s32, s32, s32, s32);
#define func_8021EFDC_5DA56C ((s32 (*)(u8 *, s32, s32, s32, s32))func_8021EFDC_5DA56C)
extern void func_8021F080_5DA610(u8 *);
#define func_8021F080_5DA610 ((void (*)(u8 *))func_8021F080_5DA610)
extern void func_8022982C_5E4DBC(u8 *, s32, s32, s32);
#define func_8022982C_5E4DBC ((void (*)(u8 *, s32, s32, s32))func_8022982C_5E4DBC)
extern f64 D_08002690_705690;

void func_08002164_705164(u8 *arg0, u8 *arg1) {
    s32 temp_a2;
    f64 scale;
    s32 temp_v0;
    s32 temp_v0_2;
    u8 *temp_s1;

    temp_s1 = arg0 + 0xD0;
    switch (FIELD(temp_s1, s32 *, 0)) {
    case 0:
        FIELD(arg0, s16 *, 0x5E) = 1;
        FIELD(arg0, s32 *, 0x60) = 0x22A;
        FIELD(arg1, s8 *, 5) = 7;
        FIELD(temp_s1, s32 *, 4) = 0xF0;
        func_8021BB68_5D70F8(arg0, 6);
        func_8021F080_5DA610(arg0);
        func_8022982C_5E4DBC(arg0, 2, 0x3F800000, 1);
        temp_v0_2 = func_8021E024_5D95B4(0x78);
        FIELD(temp_s1, s32 *, 8) = temp_v0_2;
        FIELD(arg1, s32 *, 0x30) = (s32) (func_8021EFDC_5DA56C(arg0, FIELD(temp_s1, s32 *, 4), temp_v0_2, temp_v0_2, temp_v0_2) | 0x40000000 | 0x20000000);
        FIELD(temp_s1, s32 *, 0) = (s32) (FIELD(temp_s1, s32 *, 0) + 1);
        break;
    case 1:
        FIELD(temp_s1, s32 *, 4) -= 4;
        if ((FIELD(arg1, f32 *, 0xC) > 600.0f) || (FIELD(temp_s1, s32 *, 4) <= 0)) {
            func_80034B44_35744();
            return;
        }
        scale = D_08002690_705690;
        FIELD(arg0, f32 *, 0x78) = (f32) ((f64) FIELD(arg0, f32 *, 0x78) * scale);
        FIELD(arg0, f32 *, 0x80) = (f32) ((f64) FIELD(arg0, f32 *, 0x80) * scale);
        FIELD(arg0, f32 *, 0x7C) = (f32) (FIELD(arg0, f32 *, 0xC0) * FIELD(arg0, f32 *, 0x7C));
        temp_a2 = FIELD(temp_s1, s32 *, 8);
        func_8021EFDC_5DA56C(arg0, FIELD(temp_s1, s32 *, 4), temp_a2, temp_a2, temp_a2);
        func_8021EB78_5DA108(arg0, 0x3F866666);
        break;
    }
}
