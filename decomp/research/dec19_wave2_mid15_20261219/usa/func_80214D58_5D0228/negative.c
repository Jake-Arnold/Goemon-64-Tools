typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef int s32;
typedef unsigned int u32;
typedef float f32;
typedef double f64;
typedef struct {
    u8 pad0[0x3FC];
    s32 unk3FC;
} Data;
typedef struct { u32 words[193]; } Save;
extern void func_8000B718_C318(void);
extern s32 *func_800148F0_154F0(u8 *,s32);
extern void func_80014B74_15774(u8 *,s32 *);
extern s32 func_800232EC_23EEC(void);
extern void func_8002338C_23F8C(void);
extern s32 func_80023410_24010(void);
extern s32 func_80023480_24080(void);
extern s32 func_800234D8_240D8(s32 *,s32);
extern s32 func_80023610_24210(s32 *,s32);
extern s32 func_80023698_24298(void *);
extern s32 func_80023A1C_2461C(s32 *,s32);
extern u8 D_3B040[];
extern u8 *D_8015C5C8_15D1C8;
extern Save D_8015C608_15D208;
extern u8 D_8015CC18_15D818;
extern Data *D_80168E84_169A84;
extern s32 D_801C7750_1C8350;

s32 func_80214D58_5D0228(void) {
    s32 *first;
    s32 *second;
    if (func_800232EC_23EEC() || func_80023410_24010() || func_80023480_24080()) {
        D_801C7750_1C8350 = D_80168E84_169A84->unk3FC;
        return D_801C7750_1C8350;
    }
    first = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, 0xA04);
    second = (s32 *)((u32)first + 0x500);
    if (!first)
        return -1;
    func_8000B718_C318();
    *(Save *)(first + 1) = D_8015C608_15D208;
    first[0] = func_80023A1C_2461C(first + 1, 0x304);
    if (!func_80023610_24210(first, *(s32 *)(D_3B040 + (u32)D_8015C5C8_15D1C8)) &&
            !func_800234D8_240D8(second, *(s32 *)(D_3B040 + (u32)D_8015C5C8_15D1C8))) {
        s32 i;
        s32 *x = first, *y = second;
        for (i = 0; i != 0xC2; i++) {
            if (*x++ != *y++) {
                D_80168E84_169A84->unk3FC = 6;
                goto done;
            }
        }
        if (!func_80023698_24298(&D_8015CC18_15D818)) {
            D_80168E84_169A84->unk3FC = 0;
            func_8002338C_23F8C();
        }
    }
done:
    func_80014B74_15774(D_8015C5C8_15D1C8 + 0xC7FA4, first);
    D_801C7750_1C8350 = D_80168E84_169A84->unk3FC;
    return D_80168E84_169A84->unk3FC;
}
