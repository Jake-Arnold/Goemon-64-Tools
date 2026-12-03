#include "m2c_types.h"
extern u8 func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern u8 func_80014480_15080[];
#define call_func_80014480_15080 ((s32 (*)(s32, M2C_UNK))func_80014480_15080)
extern u8 func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern u8 func_8021BF18_5D74A8[];
#define call_func_8021BF18_5D74A8 ((u8 * (*)(void*,M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)
extern u8 func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((void (*)(u8 *, M2C_UNK))func_8021EB78_5DA108)
extern u8 func_80222C34_5DE1C4[];
#define call_func_80222C34_5DE1C4 ((s32 (*)(u8 *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80222C34_5DE1C4)
typedef struct {u8 p[0xd8]; u8 index;} State; extern State D_80162420_163020;
extern M2C_UNK func_08001468_734EE8;
extern s32 g_system_ptr;

u8 *func_08001694_735114(void* arg0) {
    u8 *temp_s1;
    u8 *temp_v0;
    u8 *temp_v1;

    temp_v0 = call_func_8021BF18_5D74A8(arg0,&func_08001468_734EE8, 1);
    if (temp_v0 == NULL) {
        { *(volatile s32 *)0x80000000 = 1; } return NULL;
    }
    M2C_FIELD(temp_v0, s16 *, 0x28) = 0x47;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = call_func_80013D54_14954(0x47);
    temp_s1 = M2C_FIELD(temp_v0, u8 **, 0x18);
    M2C_FIELD(temp_s1, s32 *, 0x30) = (s32) (call_func_80222C34_5DE1C4(temp_v0, 0xFF, 0, 0, 0) | 0x20000000);
    M2C_FIELD(temp_v0, s16 *, 0x5E) = 0x30F;
    call_func_8021B3BC_5D694C(temp_v0, 2, 0x3D4CCCCD, 0);
    M2C_FIELD(temp_v0, s32 *, 0x60) = 0x221;
    M2C_FIELD(temp_v0, u8 *, 0x74) = (u8) D_80162420_163020.index;
    D_80162420_163020.index = (u8) (D_80162420_163020.index + 1);
    call_func_8021EB78_5DA108(temp_v0, 0x3F99999A);
    temp_v1 = temp_v0 + 0xD0;
    M2C_FIELD(temp_v1, s32 *, 0x1C) = call_func_80014480_15080(g_system_ptr + 0xC7FA4, 0x80);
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
