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
#define FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
void func_80034E84_35A84(void *, void (*)());
void func_80034EB4_35AB4(void *, void (*)());
void *func_80035558_36158(s32, void (*)(), s32, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32);
extern s32 D_80073400_74000;
extern u8 D_80162420_163020[];
extern f32 D_8023F448_5FA9D8;
extern f32 D_8023F44C_5FA9DC;
extern void func_802189DC_5D3F6C();
extern void func_8021DCA0_5D9230();
extern void func_8021DFCC_5D955C();
extern void func_80222FD0_5DE560();

void func_80222494_5DDA24(void *arg0, s8 arg1, s8 arg2, s8 arg3, u8 arg4, u8 arg5, u8 arg6, u8 arg7, s32 arg8, u8 arg9) {
    f32 scale;
    void *transform;
    void *child;

    transform = FIELD(arg0, void **, 0x18);
    switch (arg9) {
    case 0:
        scale = D_8023F448_5FA9D8;
        child = func_80035558_36158(
            FIELD(D_80162420_163020, s32 *, 0x8C), &func_80222FD0_5DE560, 0, (s32) &D_80073400_74000 | 0x40000000,
            FIELD(transform, f32 *, 8) + (f32) arg1, FIELD(transform, f32 *, 0xC) + (f32) arg2, FIELD(transform, f32 *, 0x10) + (f32) arg3,
            (s32) FIELD(transform, u16 *, 0x14),
            (s32) FIELD(transform, u16 *, 0x16),
            (s32) FIELD(transform, u16 *, 0x18), scale, scale, scale, 0, 0);
        if (child != 0) {
            FIELD(child, s32 *, 0xB8) = (s32) FIELD(child, s32 *, 0x60);
            func_80034E84_35A84(child, &func_8021DFCC_5D955C);
            func_80034EB4_35AB4(child, &func_8021DCA0_5D9230);
            FIELD(child, u8 *, 0xD3) = arg4;
            FIELD(child, u8 *, 0xD5) = arg5;
            FIELD(child, u8 *, 0xD6) = arg6;
            FIELD(child, u8 *, 0xD7) = arg7;
            FIELD(child, s8 *, 0xD9) = arg1;
            FIELD(child, s8 *, 0xDA) = arg2;
            FIELD(child, s8 *, 0xDB) = arg3;
            FIELD(child, s16 *, 0x8A) = (s16) arg8;
        }
        break;
    case 1:
        scale = D_8023F44C_5FA9DC;
        child = func_80035558_36158(
            FIELD(D_80162420_163020, s32 *, 0x8C), &func_802189DC_5D3F6C, 0, (s32) &D_80073400_74000 | 0x40000000,
            FIELD(transform, f32 *, 8) + (f32) arg1, FIELD(transform, f32 *, 0xC) + (f32) arg2, FIELD(transform, f32 *, 0x10) + (f32) arg3,
            (s32) FIELD(transform, u16 *, 0x14),
            (s32) FIELD(transform, u16 *, 0x16),
            (s32) FIELD(transform, u16 *, 0x18), scale, scale, scale, 0, 0);
        if (child != 0) {
            FIELD(child, s32 *, 0xB8) = (s32) FIELD(arg0, s32 *, 0x60);
            func_80034E84_35A84(child, &func_8021DFCC_5D955C);
            func_80034EB4_35AB4(child, &func_8021DCA0_5D9230);
            FIELD(child, u8 *, 0xD4) = arg4;
            FIELD(child, u8 *, 0xD5) = arg5;
            FIELD(child, u8 *, 0xD6) = arg6;
            FIELD(child, u8 *, 0xD7) = arg7;
            FIELD(child, s8 *, 0xD9) = arg1;
            FIELD(child, s8 *, 0xDA) = arg2;
            FIELD(child, s8 *, 0xDB) = arg3;
            FIELD(child, s16 *, 0x8A) = (s16) arg8;
        }
        break;
    }
}
