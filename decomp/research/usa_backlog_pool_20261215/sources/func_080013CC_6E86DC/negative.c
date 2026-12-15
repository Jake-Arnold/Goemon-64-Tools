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
extern unsigned char func_80003E10_4A10[];
#define func_80003E10_4A10 ((f32 (*)(u16))func_80003E10_4A10)
extern unsigned char func_80003EA0_4AA0[];
#define func_80003EA0_4AA0 ((f32 (*)(u16))func_80003EA0_4AA0)
extern unsigned char func_8003521C_35E1C[];
#define func_8003521C_35E1C ((void (*)(void *))func_8003521C_35E1C)
extern unsigned char func_80216E1C_5D22EC[];
#define func_80216E1C_5D22EC ((int (*)(void *, int))func_80216E1C_5D22EC)
extern unsigned char func_80218DA8_5D4278[];
#define func_80218DA8_5D4278 ((int (*)(void *, int, int, int))func_80218DA8_5D4278)
extern unsigned char func_80219E70_5D5340[];
#define func_80219E70_5D5340 ((int (*)(void *, int, int))func_80219E70_5D5340)
extern unsigned char func_8021A310_5D57E0[];
#define func_8021A310_5D57E0 ((int (*)(void *))func_8021A310_5D57E0)
extern f32 D_08001E00_6E9110;
extern int func_080014F4_6E8804;

void func_080013CC_6E86DC(void *arg0, void *arg1) {
    f32 rate;

    FIELD(arg0, s16 *, 0x5E) = 0x7D;
    FIELD(arg0, s32 *, 0x60) = 0xC006E0;
    func_80216E1C_5D22EC(arg0, 7);
    rate = D_08001E00_6E9110;
    FIELD(arg1, f32 *, 0x24) = rate;
    FIELD(arg1, f32 *, 0x20) = rate;
    FIELD(arg1, f32 *, 0x1C) = rate;
    FIELD(arg0, f32 *, 0x78) = (f32) (2.0 * (f64) func_80003E10_4A10(FIELD(arg1, u16 *, 0x16)));
    FIELD(arg0, f32 *, 0x7C) = 1.0f;
    FIELD(arg0, f32 *, 0x80) = (f32) (2.0 * (f64) func_80003EA0_4AA0(FIELD(arg1, u16 *, 0x16)));
    func_8021A310_5D57E0(arg0);
    FIELD(arg0, s16 *, 0x8A) = 0xB4;
    func_80218DA8_5D4278(arg0, 0x14, 0, 0);
    FIELD(arg0, s8 *, 0x4C) = 6;
    func_80219E70_5D5340(arg0, 3, 0);
    FIELD(arg0, s8 *, 0x75) = 3;
    func_8003521C_35E1C(&func_080014F4_6E8804);
}
