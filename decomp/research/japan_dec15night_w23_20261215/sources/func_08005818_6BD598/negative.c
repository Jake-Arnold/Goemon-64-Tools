typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL 0
#define FIELD(base, type, offset) (*(type)((u8 *)(base) + (offset)))
extern f64 D_0800C360_6C40E0;
extern f64 D_0800C368_6C40E8;
extern f64 D_0800C370_6C40F0;
extern f64 D_0800C378_6C40F8;
extern u8 func_80034B44_35744[];
#define call_func_80034ED4_35AD4 ((void (*)())func_80034B44_35744)
extern u8 func_8021EFDC_5DA56C[];
#define call_func_8021A26C_5D573C ((s32 (*)())func_8021EFDC_5DA56C)
extern u8 func_80222ABC_5DE04C[];
#define call_func_8021DD4C_5D921C ((s32 (*)())func_80222ABC_5DE04C)

void func_08005818_6BD598(u8 *arg0, u8 *arg1) {
    s32 var_s2;

    if ((FIELD(arg0, s32 *, 0xE8) & 0x80) || (FIELD(arg0, s32 *, 0xE8) & 0x100)) {
        FIELD(arg0, u8 *, 0xD1) = (u8) (FIELD(arg0, u8 *, 0xD1) - 3);
    } else {
        FIELD(arg0, u8 *, 0xD1) = (u8) (FIELD(arg0, u8 *, 0xD1) - 3);
    }
    var_s2 = FIELD(arg0, u8 *, 0xD1);
    if ((s32) var_s2 < 6) {
        FIELD(arg0, u8 *, 0xD1) = 5U;
        var_s2 = FIELD(arg0, u8 *, 0xD1);
    }
    if (FIELD(arg0, s32 *, 0xE8) & 0x80) {
        call_func_8021DD4C_5D921C(arg0, (s32) var_s2, 0, 0, 0);
        {
        f64 delta = D_0800C360_6C40E0;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + delta);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) - 0x20) & 0x3FF);
        }
    } else if (FIELD(arg0, s32 *, 0xE8) & 0x100) {
        call_func_8021DD4C_5D921C(arg0, (s32) var_s2, 0, 0, 0);
        {
        f64 delta = D_0800C368_6C40E8;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + delta);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF);
        }
    } else if (FIELD(arg0, s32 *, 0xE8) & 0x20) {
        call_func_8021DD4C_5D921C(arg0, (s32) var_s2 / 2, 0, 0, 0);
        {
        f64 delta = D_0800C370_6C40F0;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + delta);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + 0x20) & 0x3FF);
        }
    } else {
        call_func_8021A26C_5D573C((s32) arg0, (s32) var_s2, 0, 0, 0);
        {
        f64 delta = D_0800C378_6C40F8;
        FIELD(arg1, f32 *, 0x1C) = (f32) ((f64) FIELD(arg1, f32 *, 0x1C) + delta);
        FIELD(arg1, f32 *, 0x20) = (f32) ((f64) FIELD(arg1, f32 *, 0x20) + delta);
        FIELD(arg1, f32 *, 0x24) = (f32) ((f64) FIELD(arg1, f32 *, 0x24) + delta);
        FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) - 0x20) & 0x3FF);
        }
    }
    if (FIELD(arg0, u8 *, 0xD1) == 5) {
        call_func_80034ED4_35AD4();
    }
}
