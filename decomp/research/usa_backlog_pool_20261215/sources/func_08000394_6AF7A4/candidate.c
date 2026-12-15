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

extern u8 func_8001D394_1DF94[];
#define call_func_8001D394_1DF94 ((void (*)(f32 *))func_8001D394_1DF94)
extern u8 func_8001D5B8_1E1B8[];
#define call_func_8001D5B8_1E1B8 ((void (*)(f32 *, s32 *, f32 *))func_8001D5B8_1E1B8)
extern u8 func_8001DB04_1E704[];
#define call_func_8001DB04_1E704 ((void (*)(f32 *, s32 *, s32, u16, s32))func_8001DB04_1E704)
extern f32 D_08003B3C_6B2F4C;
extern u8 *D_801FC628_5B8538;

void func_08000394_6AF7A4(u8 *arg0) {
    u8 *obj;
    f32 a[3], b[3];
    s32 c[3];
    u32 f;

    f = (u32)func_8001D394_1DF94;
    obj = (u8 *)(FIELD(D_801FC628_5B8538, s32 *, 0x2C) & 0x8FFFFFFE);
    a[0] = FIELD(obj, f32 *, 0) - FIELD(obj, f32 *, 0xC);
    a[1] = FIELD(obj, f32 *, 4) - FIELD(obj, f32 *, 0x10);

    a[2] = FIELD(obj, f32 *, 8) - FIELD(obj, f32 *, 0x14);
    b[0] = 0.0f;
    b[1] = 1.0f;
    b[2] = D_08003B3C_6B2F4C;
    ((void (*)(f32 *))f)(&a[0]);
    ((void (*)(f32 *))f)(&b[0]);
    call_func_8001D5B8_1E1B8(&b[0], &c[0], &a[0]);
    obj = FIELD(arg0, u8 **, 0x18);
    call_func_8001DB04_1E704((f32 *)(obj + 0x14), &c[0], 0, FIELD(arg0, u16 *, 0x8A) & 0x3FF, 0);
    FIELD(arg0, u16 *, 0x8A) = (u16) (FIELD(arg0, u16 *, 0x8A) + 8);
}
