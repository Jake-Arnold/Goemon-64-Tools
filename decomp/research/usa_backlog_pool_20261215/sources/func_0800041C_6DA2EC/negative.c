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
void func_08004E04_6DECD4(u8 *, s32, s32, s32);
s32 func_800141C4_14DC4(s32);
void func_8003521C_35E1C(void (*)(u8 *, u8 *));
void func_8021664C_5D1B1C(u8 *, s32, s32, s32);
u8 *func_802171A8_5D2678(u8 *, void (*)(u8 *, u8 *), s32);
void func_80219E70_5D5340(u8 *, s32, s32);
void func_8021A644_5D5B14(void *);
s32 func_8021B73C_5D6C0C(u8 *, f32);
void func_8021BB04_5D6FD4(u8 *, f32, f32, f32);
extern f32 D_0800521C_6DF0EC;
extern void func_080005C4_6DA494(u8 *, u8 *);
extern void func_08001058_6DAF28(u8 *, u8 *);

void func_0800041C_6DA2EC(u8 *arg0, s32 arg1) {
    f32 speed;

    u8 *other;
    FIELD(arg0, s32 *, 0x64) = 0x800000;
    if ((*func_8021B73C_5D6C0C)(arg0, 300.f) != 0) {
        FIELD(arg0, s32 *, 0x60) = 0x2616E1;
        FIELD(arg0, s32 *, 0x64) = 0x200000;
        FIELD(arg0, s16 *, 0x96) = 0x21;
        FIELD(arg0, s8 *, 0x8E) = 5;
        FIELD(arg0, s8 *, 0x8F) = 6;
        (*func_8021A644_5D5B14)(arg0);
        FIELD(arg0, s16 *, 0x3C) = 0x47;
        FIELD(arg0, s16 *, 0x3E) = 0xFA;
        FIELD(arg0, s16 *, 0x40) = -0x7D;
        FIELD(arg0, s32 *, 0x48) = -1;
        FIELD(arg0, s16 *, 0x4E) = 0x32;
        FIELD(arg0, s16 *, 0x50) = 0;
        FIELD(arg0, s16 *, 0x52) = -0x19;
        (*func_80219E70_5D5340)(arg0, 0xA, 0);
        (*func_8021664C_5D1B1C)(arg0, 0, 0x3E800000, 1);
        speed = D_0800521C_6DF0EC;
        other = FIELD(arg0, u8 **, 0x84);
        FIELD(arg0, f32 *, 0xE8) = speed;
        (*func_8021BB04_5D6FD4)(arg0, FIELD(other, f32 *, 8), FIELD(other, f32 *, 0x10), speed);
        (*func_08004E04_6DECD4)(arg0, FIELD(arg0, s32 *, 0x78), FIELD(arg0, s32 *, 0x7C), FIELD(arg0, s32 *, 0x80));
        FIELD(arg0, u8 **, 0xD0) = (*func_802171A8_5D2678)(arg0, &func_08001058_6DAF28, 0xD);
        if (FIELD(arg0, u8 **, 0xD0) != 0) {
            FIELD(FIELD(arg0, u8 **, 0xD0), s16 *, 0x28) = 0x24;
            FIELD(FIELD(arg0, u8 **, 0xD0), s32 *, 0x2C) = (*func_800141C4_14DC4)(0x24);
            FIELD(FIELD(arg0, u8 **, 0xD0), u8 **, 0xD8) = arg0;
            FIELD(FIELD(arg0, u8 **, 0xD0), s8 *, 0xDC) = 1;
            FIELD(FIELD(arg0, u8 **, 0xD0), s32 *, 0x64) = 0x800000;
        }
        (*func_8003521C_35E1C)(&func_080005C4_6DA494);
    }
}
