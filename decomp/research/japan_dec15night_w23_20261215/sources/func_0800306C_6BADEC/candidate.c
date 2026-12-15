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
extern f32 D_0800C31C_6C409C;
extern f32 D_0800C320_6C40A0;
extern s32 D_3ADCE;
extern u8 *g_system_ptr;
extern u8 D_801624C8_1630C8[];
extern s32 D_802119E0_5CD9B0;
extern u8 func_080032C8_6BB048[];
extern u8 func_8000F1E0_FDE0[];
#define call_func_8000F420_10020 ((void (*)())func_8000F1E0_FDE0)
extern u8 func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)())func_80034E8C_35A8C)
extern u8 func_8021613C_5D16CC[];
extern u8 func_80216ED8_5D2468[];
extern s32 func_8021BF18_5D74A8();
#define call_func_802171A8_5D2678 ((u8 * (*)())(u32)func_8021BF18_5D74A8)
extern s32 func_8021E024_5D95B4();
#define call_func_802192B4_5D4784 ((s32 (*)())(u32)func_8021E024_5D95B4)
extern u8 func_8021EB78_5DA108[];
#define call_func_80219E08_5D52D8 ((s32 (*)(u8 *, f32))func_8021EB78_5DA108)
extern u8 func_8022B618_5E6BA8[];
#define call_func_802268A8_5E1D78 ((s32 (*)())func_8022B618_5E6BA8)

void func_0800306C_6BADEC(u8 *arg0, u8 *arg1) {
    f32 value;
    u8 *temp_v0;
    u8 *temp_v0_3;

    FIELD(arg0, s32 *, 0x68) = (s32) (FIELD(arg0, s32 *, 0x68) & ~1);
    if (!(*(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) & 1)) {
        temp_v0 = call_func_802171A8_5D2678(arg0, func_80216ED8_5D2468, 8);
        if (temp_v0 != NULL) {
            call_func_80219E08_5D52D8(temp_v0, (f32) (((f64) (f32) call_func_802192B4_5D4784(0xa) / 5.0) + 2.0));
        }
    }
    if (((s32) *(u16 *)((u32)g_system_ptr + (u8 *)&D_3ADCE) % (s32) (call_func_802192B4_5D4784(0xa) + 0xA)) == 0) {
        if (call_func_802192B4_5D4784(0x64) >= 0x33) {
            temp_v0 = call_func_802171A8_5D2678(arg0, func_8021613C_5D16CC, 8);
            if (temp_v0 != NULL) {
                FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x20000);
                call_func_8000F420_10020(0x106, &D_802119E0_5CD9B0, arg1, 0x44480000);
                {
                value = D_0800C31C_6C409C;
                temp_v0_3 = FIELD(temp_v0, u8 **, 0x18);
                FIELD(temp_v0_3, f32 *, 0x24) = value;
                FIELD(temp_v0_3, f32 *, 0x20) = value;
                FIELD(temp_v0_3, f32 *, 0x1C) = value;
                }
            }
        } else {
            temp_v0 = call_func_802171A8_5D2678(arg0, func_8021613C_5D16CC, 8);
            if (temp_v0 != NULL) {
                call_func_8000F420_10020(0x106, &D_802119E0_5CD9B0, arg1, 0x44480000);
                {
                value = D_0800C320_6C40A0;
                temp_v0_3 = FIELD(temp_v0, u8 **, 0x18);
                FIELD(temp_v0, s32 *, 0x64) = (s32) (FIELD(temp_v0, s32 *, 0x64) | 0x40000);
                FIELD(temp_v0_3, f32 *, 0x1C) = value;
                FIELD(temp_v0_3, f32 *, 0x20) = value;
                FIELD(temp_v0_3, f32 *, 0x24) = value;
                }
            }
        }
    }
    FIELD(arg1, u16 *, 0x16) = (u16) ((FIELD(arg1, u16 *, 0x16) + *(u8 *)&(*(u8 *)(D_801624C8_1630C8 + 0xDC))) & 0x3FF);
    if (call_func_802268A8_5E1D78(arg0) == 0x64) {
        call_func_8003521C_35E1C(func_080032C8_6BB048);
    }
}
