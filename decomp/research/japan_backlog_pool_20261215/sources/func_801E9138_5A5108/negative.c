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

void func_801D1B4C_58DB1C(u8 *);
void func_801E013C_59C10C(u8 *, u8, f32, u32);
void func_801E019C_59C16C(u8 *, u8);
void func_801E01C8_59C198(u8 *, u8);
s32 func_801E7988_5A3958(u8 *);
void func_801E82E0_5A42B0(u8 *);
void func_801E837C_5A434C(u8 *);
void func_801E8538_5A4508(u8 *, u8);
s32 func_801EA4CC_5A649C(u8 *, u8);
extern u8 D_80161DCC_1629CC[];
extern u8 *D_8020151C_5BD4EC[];

void func_801E9138_5A5108(u8 *arg0, u8 arg1, f32 arg2) {
    u8 temp_v0_2;
    u8 *temp_v0;

    if (FIELD(D_80161DCC_1629CC, s32 *, 8) <= 0) {
        if (func_801EA4CC_5A649C(arg0, arg1) == 0) {
            func_801E82E0_5A42B0(arg0);
            func_801E019C_59C16C(arg0, 0x2DU);
        }
    } else {
        temp_v0 = FIELD(arg0, u8 **, 0x5C);
        if (FIELD(temp_v0, u16 *, 0x30)++ == 0) return;
        {
            FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0) = 3;
            if (FIELD(arg0, u16 *, 0x98) == 0) {
                if ((s16) (s32) FIELD(D_8020151C_5BD4EC[arg0[0x90]], f32 *, 0xC) < FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0x32)) {
                    func_801E8538_5A4508(arg0, arg1);
                    func_801E013C_59C10C(arg0, 0x1A, 0.0f, FIELD(arg0, u8 *, 0xDB));
                    func_801D1B4C_58DB1C(arg0);
                    func_801E837C_5A434C(arg0);
                }
            } else {
                if ((func_801E7988_5A3958(arg0) != 0) || (arg1 == 0)) {
                    func_801D1B4C_58DB1C(arg0);
                    func_801E837C_5A434C(arg0);
                    func_801E019C_59C16C(arg0, 0U);
                    return;
                }
                FIELD(FIELD(arg0, u8 **, 0x5C), s16 *, 0x32) = (s16) (s32) FIELD(D_8020151C_5BD4EC[arg0[0x90]], f32 *, 0xC);
                temp_v0_2 = FIELD(arg0, u8 *, 0x60);
                FIELD(arg0, f32 *, 0x6C) = 0.0f;
                FIELD(arg0, f32 *, 0xA4) = arg2;
                if ((temp_v0_2 == 1) || (temp_v0_2 == 2)) {
                    func_801E01C8_59C198(arg0, arg1);
                    return;
                }
                func_801E019C_59C16C(arg0, arg1);
            }
        }
    }
}
