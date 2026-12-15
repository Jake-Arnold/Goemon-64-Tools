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
extern u8 *D_80201514_5BD4E4;
extern u8 *D_8020151C_5BD4EC;
extern void func_8001E168_1ED68(f32 *, u16, u16, u16);
#define call_func_8001E168_1ED68 ((void (*)(f32 *, u16, u16, u16))func_8001E168_1ED68)
extern void func_8021F5C8_5DAB58();
#define call_func_8021F5C8_5DAB58 ((void (*)())func_8021F5C8_5DAB58)

void func_0800125C_7068FC(u8 *arg0) {
    f32 sp50[16];
    f32 v[3];
    f32 w[3];
    u16 a4, a6, a8;
    u8 *temp_v0;

    temp_v0 = FIELD(arg0, u8 **, 0x18);
    if (temp_v0 == FIELD(D_80201514_5BD4E4, u8 **, 0xA0)) {
        a4 = (FIELD(temp_v0, u16 *, 0x14) - FIELD(arg0, u16 *, 0xE4)) & 0x1FF;
        a6 = (FIELD(temp_v0, u16 *, 0x16) - FIELD(arg0, u16 *, 0xE6)) & 0x3FF;
        a8 = (FIELD(temp_v0, u16 *, 0x18) - FIELD(arg0, u16 *, 0xE8)) & 0x3FF;
        FIELD(arg0, f32 *, 0x78) = (f32) (FIELD(temp_v0, f32 *, 8) - FIELD(arg0, f32 *, 0x78));
        FIELD(arg0, f32 *, 0x7C) = (f32) (FIELD(temp_v0, f32 *, 0xC) - FIELD(arg0, f32 *, 0x7C));
        FIELD(arg0, f32 *, 0x80) = (f32) (FIELD(temp_v0, f32 *, 0x10) - FIELD(arg0, f32 *, 0x80));
        call_func_8001E168_1ED68(sp50, a4, a6, a8);
        v[0] = w[0] = FIELD(D_8020151C_5BD4EC, f32 *, 8) - FIELD(temp_v0, f32 *, 8);
        v[1] = w[1] = FIELD(D_8020151C_5BD4EC, f32 *, 0xC) - FIELD(temp_v0, f32 *, 0xC);
        v[2] = w[2] = FIELD(D_8020151C_5BD4EC, f32 *, 0x10) - FIELD(temp_v0, f32 *, 0x10);
        call_func_8021F5C8_5DAB58(sp50, v);
        FIELD(D_80201514_5BD4E4, f32 *, 0xC0) = (f32) ((v[0] - w[0]) + FIELD(arg0, f32 *, 0x78));
        FIELD(D_80201514_5BD4E4, f32 *, 0xC4) = (f32) ((v[1] - w[1]) + FIELD(arg0, f32 *, 0x7C));
        FIELD(D_80201514_5BD4E4, f32 *, 0xC8) = (f32) ((v[2] - w[2]) + FIELD(arg0, f32 *, 0x80));
    }
}
