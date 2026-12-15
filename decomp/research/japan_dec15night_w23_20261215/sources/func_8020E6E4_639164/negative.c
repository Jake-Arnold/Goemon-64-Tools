typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,t,o) (*(t)((u8 *)(p) + (o)))

void func_80034E8C_35A8C(void (*)(void));
void func_80038838_39438(s32);
void func_801D6CEC_60176C(s32, s32, s32, u16, s32);
void func_801F3D88_61E808(u8 *);
extern void func_8020E848_6392C8(void);

void func_8020E6E4_639164(u8 *arg0, s32 arg1) {
    u8 *sp2C;
    f32 level;
    f32 clamped;

    sp2C = FIELD(arg0, u8 **, 0x90);
    FIELD(arg0, f32 *, 0x94) = (f32) (FIELD(arg0, f32 *, 0x94) + 5.0f);
    func_801F3D88_61E808(arg0);
    level = FIELD(arg0, f32 *, 0x94);
    if (level >= 255.0f) {
        clamped = 255.0f;
    } else {
        clamped = level;
    }
    func_801D6CEC_60176C(0xFF, 0xFF, 0xFF, (u16) clamped, 0xA);
    if (FIELD(arg0, f32 *, 0x94) == 240.0f) {
        func_80038838_39438(0x181);
    }
    if ((f64) FIELD(sp2C, f32 *, 0x1C) >= 2.0) {
        func_80034E8C_35A8C(&func_8020E848_6392C8);
    }
}
