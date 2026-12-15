typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
#define NULL ((u8 *)0)
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))

extern char func_80034E8C_35A8C, func_8021DFEC_5D957C, func_8021FB40_5DB0D0;
extern char func_80220974_5DBF04, func_80220D60_5DC2F0;
extern void func_08003888_6D7388(void);
#define SET_NEXT ((void (*)(void (*)(void)))&func_80034E8C_35A8C)
#define UPDATE ((s32 (*)(u8 *))&func_8021DFEC_5D957C)
#define HEADING ((s16 (*)(f32, f32))&func_8021FB40_5DB0D0)
#define APPLY ((void (*)(u8 *, f32, f32))&func_80220974_5DBF04)
#define MOVE ((void (*)(u8 *, f32, f32, f32, f32))&func_80220D60_5DC2F0)

void func_08003924_6D7424(u8 *arg0, u8 *arg1) {

    MOVE(arg0, FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8), FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0xC) + 15.0f, FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10), 0.5f);
    FIELD(arg1, s16 *, 0x18) = (s16) ((s16) (FIELD(arg0, f32 *, 0x7C) * 64.0f) & 0x3FF);
    APPLY(arg0, 1.0f, 30.0f);
    FIELD(arg1, s16 *, 0x16) = HEADING(FIELD(arg0, f32 *, 0x78), FIELD(arg0, f32 *, 0x80));
    UPDATE(arg0);
    if (FIELD(arg0, u16 *, 0x8A)--) return; else {
        FIELD(arg0, u16 *, 0x8A) = 0x33;
        SET_NEXT(func_08003888_6D7388);
    }
}
