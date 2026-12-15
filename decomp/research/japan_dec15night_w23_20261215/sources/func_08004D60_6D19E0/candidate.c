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
extern u8 func_80034E8C_35A8C[];
#define func_80034E8C_35A8C ((int (*)())func_80034E8C_35A8C)
extern u8 func_8021BB8C_5D711C[];
#define func_8021BB8C_5D711C ((int (*)())func_8021BB8C_5D711C)
extern s32 func_8021E024_5D95B4(int);
#define func_8021E024_5D95B4 ((s32 (*)(int))&func_8021E024_5D95B4)
extern u8 func_8021EFDC_5DA56C[];
#define func_8021EFDC_5DA56C ((s32 (*)())func_8021EFDC_5DA56C)
extern u8 func_80220194_5DB724[];
#define func_80220194_5DB724 ((int (*)())func_80220194_5DB724)
extern int func_08004F7C_6D1BFC;

void func_08004D60_6D19E0(void *arg0, void *arg1) {
    f64 temp_f8;

    FIELD(arg1, s32 *, 0x30) = (s32) (func_8021EFDC_5DA56C(arg0, 0xFF, 0xFF, FIELD(FIELD(arg0, u8 **, 0xDC), u16 *, 0xDA), FIELD(FIELD(arg0, u8 **, 0xDC), u16 *, 0xDA) + 0x80) | 0x40000000 | 0x20000000);
    FIELD(arg0, s16 *, 0x5E) = 0x7E;
    func_8021BB8C_5D711C(arg0, 0);
    FIELD(arg0, s32 *, 0x60) = 0x800220;
    FIELD(arg0, u8 *, 0xD0) = 0xF0;
    temp_f8 = (f64) (f32) func_8021E024_5D95B4(0xF);
    FIELD(arg0, s8 *, 0x75) = 0xA;
    FIELD(arg0, f32 *, 0x7C) = (f32) ((temp_f8 / 10.0) + 1.5);
    FIELD(arg0, s16 *, 0xD4) = (s16) (func_8021E024_5D95B4(0x28) & 0x3FF);
    FIELD(arg0, s16 *, 0xD6) = (s16) (func_8021E024_5D95B4(0x28) & 0x3FF);
    FIELD(arg0, s16 *, 0xD8) = (s16) (func_8021E024_5D95B4(0x28) & 0x3FF);
    FIELD(arg1, f32 *, 0x1C) = (f32) ((((f64) (f32) func_8021E024_5D95B4(0xA) / 10.0) + 1.0) * 0.25);
    FIELD(arg1, f32 *, 0x20) = (f32) ((((f64) (f32) func_8021E024_5D95B4(0xA) / 10.0) + 1.0) * 0.25);
    FIELD(arg1, f32 *, 0x24) = (f32) ((((f64) (f32) func_8021E024_5D95B4(0xA) / 10.0) + 1.0) * 0.25);
    func_80220194_5DB724(arg0, func_8021E024_5D95B4(0x3FF) & 0xFFFF, 0x3FC00000);
    func_80034E8C_35A8C(&func_08004F7C_6D1BFC);
}
