#include "m2c_types.h"
M2C_UNK func_08002858_719CF8(f32*,f32); /* extern */
extern char func_80023B54_24754;
#define CALL_func_80023B54_24754 ((s32 (*)(s32))&func_80023B54_24754)

void func_080027C8_719C68(void *arg0) {
    void *temp_v0;
    f32 vec[6];

    if (CALL_func_80023B54_24754(0) != 0) {
        func_08002858_719CF8(vec,200.f);
        M2C_FIELD(arg0, f32 *, 0xE0) = vec[0];
        M2C_FIELD(arg0, f32 *, 0xE4) = (f32) (vec[1] - 30.0f);
        M2C_FIELD(arg0, f32 *, 0xE8) = vec[2];
        return;
    }
    temp_v0 = M2C_FIELD(arg0, void **, 0x84);
    M2C_FIELD(arg0, f32 *, 0xE0) = (f32) M2C_FIELD(temp_v0, f32 *, 8);
    M2C_FIELD(arg0, f32 *, 0xE4) = (f32) M2C_FIELD(temp_v0, f32 *, 0xC);
    M2C_FIELD(arg0, f32 *, 0xE8) = (f32) M2C_FIELD(temp_v0, f32 *, 0x10);

    *(volatile s32 *)0x80000000 = 1;
}
