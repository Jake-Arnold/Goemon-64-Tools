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
extern u8 func_8003521C_35E1C[];
#define func_8003521C_35E1C ((int (*)())func_8003521C_35E1C)
extern u8 func_80216E1C_5D22EC[];
#define func_80216E1C_5D22EC ((int (*)())func_80216E1C_5D22EC)
extern s32 func_802192B4_5D4784(int);
#define func_802192B4_5D4784 ((s32 (*)(int))&func_802192B4_5D4784)
extern u8 func_8021A26C_5D573C[];
#define func_8021A26C_5D573C ((s32 (*)())func_8021A26C_5D573C)
extern u8 func_8021B424_5D68F4[];
#define func_8021B424_5D68F4 ((int (*)())func_8021B424_5D68F4)
extern int func_08004FC8_6CD1D8;

void func_08004DAC_6CCFBC(void *arg0, void *arg1) {
    f64 temp_f8;

    FIELD(arg1, s32 *, 0x30) = (s32) (func_8021A26C_5D573C(arg0, 0xFF, 0xFF, FIELD(FIELD(arg0, u8 **, 0xDC), u16 *, 0xDA), FIELD(FIELD(arg0, u8 **, 0xDC), u16 *, 0xDA) + 0x80) | 0x40000000 | 0x20000000);
    FIELD(arg0, s16 *, 0x5E) = 0x7D;
    func_80216E1C_5D22EC(arg0, 0);
    FIELD(arg0, s32 *, 0x60) = 0x800220;
    FIELD(arg0, u8 *, 0xD0) = 0xF0;
    temp_f8 = (f64) (f32) func_802192B4_5D4784(0xF);
    FIELD(arg0, s8 *, 0x75) = 0xA;
    FIELD(arg0, f32 *, 0x7C) = (f32) ((temp_f8 / 10.0) + 1.5);
    FIELD(arg0, s16 *, 0xD4) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
    FIELD(arg0, s16 *, 0xD6) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
    FIELD(arg0, s16 *, 0xD8) = (s16) (func_802192B4_5D4784(0x28) & 0x3FF);
    FIELD(arg1, f32 *, 0x1C) = (f32) ((((f64) (f32) func_802192B4_5D4784(0xA) / 10.0) + 1.0) * 0.25);
    FIELD(arg1, f32 *, 0x20) = (f32) ((((f64) (f32) func_802192B4_5D4784(0xA) / 10.0) + 1.0) * 0.25);
    FIELD(arg1, f32 *, 0x24) = (f32) ((((f64) (f32) func_802192B4_5D4784(0xA) / 10.0) + 1.0) * 0.25);
    func_8021B424_5D68F4(arg0, func_802192B4_5D4784(0x3FF) & 0xFFFF, 0x3FC00000);
    func_8003521C_35E1C(&func_08004FC8_6CD1D8);
}
