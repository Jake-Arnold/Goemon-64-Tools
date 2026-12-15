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
extern u8 D_80162420_163020[];
extern u8 *D_8020151C_5BD4EC;
extern u8 func_08003B30_7091D0[];
extern u8 func_08003D48_7093E8[];
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)())func_80013D54_14954)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((u8 * (*)())func_8021BF18_5D74A8)
extern u8 func_8021E024_5D95B4[];
#define call_func_8021E024_5D95B4 ((s32 (*)())func_8021E024_5D95B4)

void func_08003794_708E34(u8 *arg0, s32 arg1) {
    u32 pad;
    u8 *sp20;
    u8 *temp_s0;

    if ((((s32) FIELD(D_80162420_163020, u16 *, 0) % 80) == 0) && (FIELD(D_80162420_163020, u16 *, 0x190) == 0) && ((s32) FIELD(D_80162420_163020, u16 *, 0x184) < 8)) {
        if (call_func_8021E024_5D95B4(0x64) >= 0x2A) {
            sp20 = call_func_8021BF18_5D74A8(arg0, func_08003B30_7091D0, 6);
            if (sp20 != NULL) {
                FIELD(sp20, s16 *, 0x28) = 0x2E;
                    FIELD(sp20, s32 *, 0x2C) = call_func_80013D54_14954(0x2E);
                FIELD(D_80162420_163020, u16 *, 0x184) = (u16) (FIELD(D_80162420_163020, u16 *, 0x184) + 1);
                temp_s0 = FIELD(sp20, u8 **, 0x18);
                FIELD(temp_s0, f32 *, 8) = (f32) ((FIELD(D_8020151C_5BD4EC, f32 *, 8) + (f32) call_func_8021E024_5D95B4(0x80)) - 64.0f);
                FIELD(temp_s0, f32 *, 0xC) = (f32) (((FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + (f32) call_func_8021E024_5D95B4(0x80)) - 64.0f) + 96.0f);
                FIELD(temp_s0, f32 *, 0x10) = (f32) (((FIELD(D_8020151C_5BD4EC, f32 *, 0x10) + (f32) call_func_8021E024_5D95B4(0x100)) - 128.0f) + 256.0f);
            }
        } else {
            sp20 = call_func_8021BF18_5D74A8(arg0, func_08003D48_7093E8, 6);
            if (sp20 != NULL) {
                FIELD(sp20, s16 *, 0x28) = 0x2E;
                    FIELD(sp20, s32 *, 0x2C) = call_func_80013D54_14954(0x2E);
                FIELD(D_80162420_163020, u16 *, 0x184) = (u16) (FIELD(D_80162420_163020, u16 *, 0x184) + 1);
                temp_s0 = FIELD(sp20, u8 **, 0x18);
                FIELD(temp_s0, f32 *, 8) = (f32) ((FIELD(D_8020151C_5BD4EC, f32 *, 8) + (f32) call_func_8021E024_5D95B4(0x100)) - 128.0f);
                FIELD(temp_s0, f32 *, 0xC) = (f32) (((FIELD(D_8020151C_5BD4EC, f32 *, 0xC) + (f32) call_func_8021E024_5D95B4(0x100)) - 128.0f) + 128.0f);
                FIELD(temp_s0, f32 *, 0x10) = (f32) (((FIELD(D_8020151C_5BD4EC, f32 *, 0x10) + (f32) call_func_8021E024_5D95B4(0x100)) - 128.0f) + 256.0f);
            }
        }
    }
}
