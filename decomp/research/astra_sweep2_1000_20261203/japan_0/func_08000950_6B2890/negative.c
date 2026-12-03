#include "m2c_types.h"
s32 func_08001228_6B3168(M2C_UNK);                  /* extern */
extern u8 func_80024330_24F30[];
#define call_func_80024330_24F30 ((void * (*)())func_80024330_24F30)
extern u8 func_80034C90_35890[];
#define call_func_80034C90_35890 ((M2C_UNK (*)())func_80034C90_35890)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(void *))func_80034E8C_35A8C)
extern f32 D_080013F8_6B3338;
extern f32 D_080013FC_6B333C;
extern M2C_UNK func_080000D8_6B2018;
extern M2C_UNK func_080007A8_6B26E8;
extern M2C_UNK func_80023E20_24A20;

void func_08000950_6B2890(void *arg0, M2C_UNK arg1) {
    void *cache[2]; s32 computed;
    void *temp_a1;
    void *temp_v0;

    temp_v0 = call_func_80024330_24F30();
    if (temp_v0 == NULL) {
        call_func_80034C90_35890();
        return;
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x3E8;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x3E8;
    M2C_FIELD(temp_v0, s32 *, 0) = 0xC2;
    M2C_FIELD(temp_v0, s8 *, 0x24) = 0;
    M2C_FIELD(temp_v0, s8 *, 0x25) = 0;
    M2C_FIELD(temp_v0, u8 *, 0x26) = 0x60;
    M2C_FIELD(temp_v0, u8 *, 0x27) = 0xC0;
    cache[1] = temp_v0;
    computed = func_08001228_6B3168(0x3E8);
    temp_v0 = cache[1];
    M2C_FIELD(temp_v0, s32 *, 0x28) = computed;
    M2C_FIELD(temp_v0, s32 *, 0x2C) = 0;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_080013F8_6B3338;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_080013FC_6B333C;
    temp_a1 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_a1, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_a1, f32 *, 0xC) = 10.0f;
    M2C_FIELD(temp_a1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_a1, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x1C) = &func_080000D8_6B2018;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_080007A8_6B26E8;
    call_func_80034E8C_35A8C(&func_80023E20_24A20);
}
