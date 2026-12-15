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

void func_801CC454_588364(u8 *);
void func_801DAC7C_596B8C(u8 *, u8, f32, u32);
void func_801DACDC_596BEC(u8 *, u8);
void func_801DAD08_596C18(u8 *, u8);
s32 func_801E2740_59E650(u8 *);
void func_801E3098_59EFA8(u8 *);
void func_801E3134_59F044(u8 *);
void func_801E3324_59F234(u8 *, u8);
s32 func_801E5274_5A1184(u8 *, u8);
extern u8 D_8015C5E4[];
extern u8 *D_801FC60C_5B851C[];

void func_801E3EBC_59FDCC(u8 *arg0, u8 arg1, f32 arg2) {
    u8 temp_v0_2;
    u8 *temp_v0;

    if (FIELD(D_8015C5E4, s32 *, 0) <= 0) {
        if (func_801E5274_5A1184(arg0, arg1) == 0) {
            func_801E3098_59EFA8(arg0);
            func_801DACDC_596BEC(arg0, 0x2CU);
        }
    } else {
        temp_v0 = FIELD(arg0, u8 **, 0x58);
        if (FIELD(temp_v0, u16 *, 0x30)++ == 0) return;
        {
            FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 3;
            if (FIELD(arg0, u16 *, 0x98) == 0) {
                if ((s16) (s32) FIELD(D_801FC60C_5B851C[arg0[0x90]], f32 *, 0xC) < FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0x32)) {
                    func_801E3324_59F234(arg0, arg1);
                    func_801DAC7C_596B8C(arg0, 0x1A, 0.0f, FIELD(arg0, u8 *, 0xDB));
                    func_801CC454_588364(arg0);
                    func_801E3134_59F044(arg0);
                }
            } else {
                if ((func_801E2740_59E650(arg0) != 0) || (arg1 == 0)) {
                    func_801CC454_588364(arg0);
                    func_801E3134_59F044(arg0);
                    func_801DACDC_596BEC(arg0, 0U);
                    return;
                }
                FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0x32) = (s16) (s32) FIELD(D_801FC60C_5B851C[arg0[0x90]], f32 *, 0xC);
                temp_v0_2 = FIELD(arg0, u8 *, 0x60);
                FIELD(arg0, f32 *, 0x6C) = 0.0f;
                FIELD(arg0, f32 *, 0xA4) = arg2;
                if ((temp_v0_2 == 1) || (temp_v0_2 == 2)) {
                    func_801DAD08_596C18(arg0, arg1);
                    return;
                }
                func_801DACDC_596BEC(arg0, arg1);
            }
        }
    }
}
