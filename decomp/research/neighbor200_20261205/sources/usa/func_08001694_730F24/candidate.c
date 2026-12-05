typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern u8 func_800148F0_154F0[];
#define call_func_80014480_15080 ((s32 (*)(s32, M2C_UNK))func_800148F0_154F0)
extern u8 func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((void (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern u8 func_802171A8_5D2678[];
#define call_func_8021BF18_5D74A8 ((u8 * (*)(void*,M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern u8 func_80219E08_5D52D8[];
#define call_func_8021EB78_5DA108 ((void (*)(u8 *, M2C_UNK))func_80219E08_5D52D8)
extern u8 func_8021DEC4_5D9394[];
#define call_func_80222C34_5DE1C4 ((s32 (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DEC4_5D9394)
typedef struct {u8 p[0xd8]; u8 index;} State; extern State D_8015CC30_15D830;
extern M2C_UNK func_08001468_730CF8;
extern s32 D_8015C5C8_15D1C8;

u8 *func_08001694_730F24(void* arg0) {
    u8 *temp_s1;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = call_func_8021BF18_5D74A8(arg0,&func_08001468_730CF8, 1);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x47;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x47);
    temp_s1 = M2C_FIELD(temp_v0, u8 **, 0x18);
    M2C_FIELD(temp_s1, s32 *, 0x30) = (s32) (call_func_80222C34_5DE1C4(temp_v0, 0xFF, 0, 0, 0) | 0x20000000);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x30F;
    call_func_8021B3BC_5D694C(temp_v0, 2, 0x3D4CCCCD, 0);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x221;
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) D_8015CC30_15D830.index;
    D_8015CC30_15D830.index = (u8) (D_8015CC30_15D830.index + 1);
    call_func_8021EB78_5DA108(temp_v0, 0x3F99999A);
    temp_v1 = temp_v0 + 0xD0;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = call_func_80014480_15080(D_8015C5C8_15D1C8 + 0xC7FA4, 0x80);
    M2C_FIELD(temp_s1, s16 *, 0x16) = 0x160;
    M2C_FIELD(temp_s1, f32 *, 8) = -230.0f;
    M2C_FIELD(temp_s1, f32 *, 0xC) = 320.0f;
    M2C_FIELD(temp_s1, f32 *, 0x10) = -30.0f;
    M2C_FIELD(temp_v1, s32 *, 4) = 0;
    M2C_FIELD(temp_v1, s32 *, 8) = 0;
    M2C_FIELD(temp_v1, s32 *, 0x10) = 0;
    M2C_FIELD(temp_v1, f32 *, 0x14) = 255.0f;
    return temp_v0;
}
