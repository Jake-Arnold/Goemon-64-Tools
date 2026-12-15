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
f32 _nsqrtf(f32);
void func_08004E04_6DECD4(u8 *, s32, s32, s32);
void func_8003521C_35E1C(void (*)(u8 *, u8 *));
void func_8021664C_5D1B1C(u8 *, s32, s32, s32);
void func_8021BB04_5D6FD4(u8 *, f32, f32, f32);
extern void func_080006E8_6DA5B8(u8 *, u8 *);

void func_080005C4_6DA494(u8 *arg0, u8 *arg1) {

    (*func_8021BB04_5D6FD4)(arg0, FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8), FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10), FIELD(arg0, f32 *, 0xE8));
    (*func_08004E04_6DECD4)(arg0, FIELD(arg0, s32 *, 0x78), FIELD(arg0, s32 *, 0x7C), FIELD(arg0, s32 *, 0x80));
    (*_nsqrtf)(((FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8) - FIELD(arg1, f32 *, 8)) * (FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8) - FIELD(arg1, f32 *, 8))) + ((FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10) - FIELD(arg1, f32 *, 0x10)) * (FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10) - FIELD(arg1, f32 *, 0x10))));
    if ((*_nsqrtf)(((FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8) - FIELD(arg1, f32 *, 8)) * (FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 8) - FIELD(arg1, f32 *, 8))) + ((FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10) - FIELD(arg1, f32 *, 0x10)) * (FIELD(FIELD(arg0, u8 **, 0x84), f32 *, 0x10) - FIELD(arg1, f32 *, 0x10)))) < 150.0f) {
        (*func_8021664C_5D1B1C)(arg0, 2, 0x3F000000, 1);
        FIELD(arg0, s16 *, 0x8A) = 0x29;
        (*func_8003521C_35E1C)(&func_080006E8_6DA5B8);
    }
}
