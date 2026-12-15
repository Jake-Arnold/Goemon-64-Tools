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
extern const f32 D_0800143C_72EDFC;
extern f32 D_08001440_72EE00;
extern u8 D_80162420_163020[];
extern u8 func_08000F38_72E8F8[];
extern s32 func_080012A0_72EC60();
extern s32 func_80013D54_14954();
#define call_func_800141C4_14DC4 ((s32 (*)())(u32)func_80013D54_14954)
extern u8 * func_80035A6C_3666C();
#define call_func_80035DFC_369FC ((u8 * (*)())(u32)func_80035A6C_3666C)
extern void func_8021BB68_5D70F8();
#define call_func_80216DF8_5D22C8 ((void (*)())(u32)func_8021BB68_5D70F8)
extern u8 * func_8021BF18_5D74A8();
#define call_func_802171A8_5D2678 ((u8 * (*)())(u32)func_8021BF18_5D74A8)
extern s32 func_8021EFDC_5DA56C();
#define call_func_8021A26C_5D573C ((s32 (*)())(u32)func_8021EFDC_5DA56C)

u8 *func_0800104C_72EA0C(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 *temp_v0;
    u8 *temp_s0;
    u8 *temp_v1;
    u8 *temp_v0_2;
    s32 temp_t7;

    temp_v0 = call_func_802171A8_5D2678(arg0, func_08000F38_72E8F8, 8);
    if (temp_v0 == NULL) {
        return NULL;
    }
    FIELD(temp_v0, s16 *, 0x28) = 0x44;
    FIELD(temp_v0, s32 *, 0x2C) = call_func_800141C4_14DC4(0x43);
    temp_s0 = temp_v0 + 0xD0;
    FIELD(temp_s0, u8 **, 0) = arg0;
    FIELD(temp_s0, u8 **, 4) = FIELD(arg0, u8 **, 0x18);
    temp_v1 = FIELD(temp_v0, u8 **, 0x18);
    FIELD(temp_v0, s16 *, 0x5E) = 0x289;
    /* IDO 5.3: keep setup, cached scale and first byte write on one line. */
    call_func_80216DF8_5D22C8(temp_v0, 0); { f32 scale = D_0800143C_72EDFC; FIELD(temp_v0, u8 *, 0x74) = (u8) FIELD(D_80162420_163020, u8 *, 0xD8);
    FIELD(D_80162420_163020, u8 *, 0xD8) = (u8) (FIELD(D_80162420_163020, u8 *, 0xD8) + 1);
    FIELD(temp_v0, s32 *, 0x60) = 0x20;
    FIELD(temp_v1, f32 *, 0x1C) = scale;
    FIELD(temp_v1, f32 *, 0x20) = scale;
    FIELD(temp_v1, f32 *, 0x24) = scale;
    }
    FIELD(temp_s0, u8 *, 0x10) = 0xFF;
    FIELD(temp_s0, f32 *, 8) = 255.0f;
    FIELD(temp_s0, f32 *, 0xC) = (f32) (256.0f / (f32) arg4);
    FIELD(temp_s0, f32 *, 0x14) = (f32) D_08001440_72EE00;
    FIELD(temp_s0, u8 *, 0x11) = (u8) arg1;
    FIELD(temp_s0, u8 *, 0x12) = (u8) arg2;
    FIELD(temp_s0, u8 *, 0x13) = (u8) arg3;
    temp_t7 = call_func_8021A26C_5D573C(temp_v0, FIELD(temp_s0, u8 *, 0x10), arg1, arg2, arg3) | 0x40000000;
    temp_t7 = FIELD(temp_v1, s32 *, 0x30) = temp_t7 | 0x20000000;
    FIELD(temp_v1, f32 *, 8) = (f32) FIELD(FIELD(temp_s0, u8 **, 4), f32 *, 8);
    FIELD(temp_v1, f32 *, 0xC) = (f32) FIELD(FIELD(temp_s0, u8 **, 4), f32 *, 0xC);
    FIELD(temp_v1, f32 *, 0x10) = (f32) FIELD(FIELD(temp_s0, u8 **, 4), f32 *, 0x10);
    temp_v0_2 = call_func_80035DFC_369FC(temp_v0, 2, 1);
    if (temp_v0_2 == NULL) {
        return temp_v0;
    } else {
        call_func_80216DF8_5D22C8(temp_v0, 0);
        FIELD(temp_v0_2, s32 *, 0x30) = temp_t7;
        FIELD(temp_v0_2, f32 *, 8) = (f32) FIELD(FIELD(temp_s0, u8 **, 4), f32 *, 8);
        FIELD(temp_v0_2, f32 *, 0xC) = (f32) FIELD(FIELD(temp_s0, u8 **, 4), f32 *, 0xC);
        FIELD(temp_v0_2, f32 *, 0x10) = (f32) FIELD(FIELD(temp_s0, u8 **, 4), f32 *, 0x10);
        func_080012A0_72EC60(temp_v0, 0, 0, 0);
    }
    return temp_v0;
}
