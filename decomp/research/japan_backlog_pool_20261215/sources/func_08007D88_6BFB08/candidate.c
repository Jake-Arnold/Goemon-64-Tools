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
extern s32 D_3ADCE;
extern u8 *g_system_ptr;
extern s32 func_08008130_6BFEB0();
extern s32 func_80034E8C_35A8C();
#define call_func_8003521C_35E1C ((void (*)())(u32)func_80034E8C_35A8C)
extern s32 func_8021613C_5D16CC();
extern s32 func_8021668C_5D1C1C();
extern s32 func_8021BF18_5D74A8();
#define call_func_802171A8_5D2678 ((u8 * (*)())(u32)func_8021BF18_5D74A8)
extern s32 func_8021E024_5D95B4();
#define call_func_802192B4_5D4784 ((s32 (*)())(u32)func_8021E024_5D95B4)

void func_08007D88_6BFB08(u8 *arg0, s32 arg1) {
    s32 pad[1];
    s32 countdown;
    u8 *temp_v0;
    u8 *var_v1;

    if (((s32) *(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) % (s32) (call_func_802192B4_5D4784(0xa) + 0xA)) == 0) {
        if (call_func_802192B4_5D4784(0x64) >= 0x33) {
            temp_v0 = call_func_802171A8_5D2678(arg0, func_8021613C_5D16CC, 8);
            if (temp_v0 != NULL) {
                var_v1 = FIELD(temp_v0, u8 **, 0x18);
                FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x20000);
                FIELD(var_v1, f32 *, 0x1C) = 1.5f;
                FIELD(var_v1, f32 *, 0x20) = 1.5f;
                FIELD(var_v1, f32 *, 0x24) = 1.5f;
            }
        } else {
            temp_v0 = call_func_802171A8_5D2678(arg0, func_8021668C_5D1C1C, 8);
            if (temp_v0 != NULL) {
                var_v1 = FIELD(temp_v0, u8 **, 0x18);
                FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x40000);
                FIELD(var_v1, f32 *, 0x1C) = 1.5f;
                FIELD(var_v1, f32 *, 0x20) = 1.5f;
                FIELD(var_v1, f32 *, 0x24) = 1.5f;
            }
        }
    }
    if (((s32) *(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) % (s32) (call_func_802192B4_5D4784(0xa) + 7)) == 0) {
        if (call_func_802192B4_5D4784(0x64) >= 0x33) {
            if (call_func_802192B4_5D4784(0x64) >= 0x33) {
                temp_v0 = call_func_802171A8_5D2678(arg0, func_8021613C_5D16CC, 8);
                if (temp_v0 != NULL) {
                    var_v1 = FIELD(temp_v0, u8 **, 0x18);
                    FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x20000);
                    FIELD(var_v1, f32 *, 0x1C) = 0.5f;
                    FIELD(var_v1, f32 *, 0x20) = 0.5f;
                    FIELD(var_v1, f32 *, 0x24) = 0.5f;
                    FIELD(var_v1, f32 *, 8) = 26.0f;
                    FIELD(var_v1, f32 *, 0xC) = -70.0f;
                    FIELD(var_v1, f32 *, 0x10) = 15.0f;
                }
            } else {
                temp_v0 = call_func_802171A8_5D2678(arg0, func_8021668C_5D1C1C, 8);
                if (temp_v0 != NULL) {
                    var_v1 = FIELD(temp_v0, u8 **, 0x18);
                    FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x40000);
                    FIELD(var_v1, f32 *, 0x1C) = 0.5f;
                    FIELD(var_v1, f32 *, 0x20) = 0.5f;
                    FIELD(var_v1, f32 *, 0x24) = 0.5f;
                    FIELD(var_v1, f32 *, 8) = 26.0f;
                    FIELD(var_v1, f32 *, 0xC) = -70.0f;
                    FIELD(var_v1, f32 *, 0x10) = 15.0f;
                }
            }
        } else {
            if (call_func_802192B4_5D4784(0x64) >= 0x33) {
                temp_v0 = call_func_802171A8_5D2678(arg0, func_8021613C_5D16CC, 8);
                if (temp_v0 != NULL) {
                    var_v1 = FIELD(temp_v0, u8 **, 0x18);
                    FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x20000);
                    FIELD(var_v1, f32 *, 0x1C) = 0.5f;
                    FIELD(var_v1, f32 *, 0x20) = 0.5f;
                    FIELD(var_v1, f32 *, 0x24) = 0.5f;
                    FIELD(var_v1, f32 *, 8) = 70.0f;
                    FIELD(var_v1, f32 *, 0x10) = 70.0f;
                    FIELD(var_v1, f32 *, 0xC) = -40.0f;
                }
            } else {
                temp_v0 = call_func_802171A8_5D2678(arg0, func_8021668C_5D1C1C, 8);
                if (temp_v0 != NULL) {
                    var_v1 = FIELD(temp_v0, u8 **, 0x18);
                    FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x40000);
                    FIELD(var_v1, f32 *, 0x1C) = 0.5f;
                    FIELD(var_v1, f32 *, 0x20) = 0.5f;
                    FIELD(var_v1, f32 *, 0x24) = 0.5f;
                    FIELD(var_v1, f32 *, 8) = 70.0f;
                    FIELD(var_v1, f32 *, 0x10) = 70.0f;
                    FIELD(var_v1, f32 *, 0xC) = -40.0f;
                }
            }
        }
    }
    countdown = FIELD(arg0, u16 *, 0x8A);
    FIELD(arg0, u16 *, 0x8A) = countdown - 1;
    if (countdown == 0) {
        FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        call_func_8003521C_35E1C(func_08008130_6BFEB0, arg0);
    }
}
