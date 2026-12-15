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
extern u8 D_8015CC30_15D830[];
extern u8 *D_801FC60C_5B851C;
extern u8 func_08003B4C_704C4C[];
extern u8 func_08003D64_704E64[];
extern u8 func_800141C4_14DC4[];
#define call_func_800141C4_14DC4 ((s32 (*)())func_800141C4_14DC4)
extern u8 func_802171A8_5D2678[];
#define call_func_802171A8_5D2678 ((u8 * (*)())func_802171A8_5D2678)
extern u8 func_802192B4_5D4784[];
#define call_func_802192B4_5D4784 ((s32 (*)())func_802192B4_5D4784)

void func_080037B0_7048B0(u8 *arg0, s32 arg1) {
    u32 pad;
    u8 *sp20;
    u8 *temp_s0;

    if ((((s32) FIELD(D_8015CC30_15D830, u16 *, 0) % 80) == 0) && (FIELD(D_8015CC30_15D830, u16 *, 0x190) == 0) && ((s32) FIELD(D_8015CC30_15D830, u16 *, 0x184) < 8)) {
        if (call_func_802192B4_5D4784(0x64) >= 0x29) {
            sp20 = call_func_802171A8_5D2678(arg0, func_08003B4C_704C4C, 6);
            if (sp20 != NULL) {
                FIELD(sp20, s16 *, 0x28) = 0x2E;
                    FIELD(sp20, s32 *, 0x2C) = call_func_800141C4_14DC4(0x2E);
                FIELD(D_8015CC30_15D830, u16 *, 0x184) = (u16) (FIELD(D_8015CC30_15D830, u16 *, 0x184) + 1);
                temp_s0 = FIELD(sp20, u8 **, 0x18);
                FIELD(temp_s0, f32 *, 8) = (f32) ((FIELD(D_801FC60C_5B851C, f32 *, 8) + (f32) call_func_802192B4_5D4784(0x80)) - 64.0f);
                FIELD(temp_s0, f32 *, 0xC) = (f32) (((FIELD(D_801FC60C_5B851C, f32 *, 0xC) + (f32) call_func_802192B4_5D4784(0x80)) - 64.0f) + 96.0f);
                FIELD(temp_s0, f32 *, 0x10) = (f32) (((FIELD(D_801FC60C_5B851C, f32 *, 0x10) + (f32) call_func_802192B4_5D4784(0x100)) - 128.0f) + 256.0f);
            }
        } else {
            sp20 = call_func_802171A8_5D2678(arg0, func_08003D64_704E64, 6);
            if (sp20 != NULL) {
                FIELD(sp20, s16 *, 0x28) = 0x2E;
                    FIELD(sp20, s32 *, 0x2C) = call_func_800141C4_14DC4(0x2E);
                FIELD(D_8015CC30_15D830, u16 *, 0x184) = (u16) (FIELD(D_8015CC30_15D830, u16 *, 0x184) + 1);
                temp_s0 = FIELD(sp20, u8 **, 0x18);
                FIELD(temp_s0, f32 *, 8) = (f32) ((FIELD(D_801FC60C_5B851C, f32 *, 8) + (f32) call_func_802192B4_5D4784(0x100)) - 128.0f);
                FIELD(temp_s0, f32 *, 0xC) = (f32) (((FIELD(D_801FC60C_5B851C, f32 *, 0xC) + (f32) call_func_802192B4_5D4784(0x100)) - 128.0f) + 128.0f);
                FIELD(temp_s0, f32 *, 0x10) = (f32) (((FIELD(D_801FC60C_5B851C, f32 *, 0x10) + (f32) call_func_802192B4_5D4784(0x100)) - 128.0f) + 256.0f);
            }
        }
    }
}
