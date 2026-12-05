#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_80012500_13100(s32, M2C_UNK);          /* extern */
M2C_UNK func_800127B8_133B8(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80012818_13418(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_80012938_13538(s32);                     /* extern */
s32 func_80012940_13540(s32, M2C_UNK);              /* extern */
s32 func_8001381C_1441C(s32, M2C_UNK);              /* extern */
M2C_UNK func_80034DD8_359D8(M2C_UNK *, M2C_UNK);    /* extern */
s32 func_80034E08_35A08(void *, M2C_UNK *, M2C_UNK);        /* extern */
M2C_UNK func_801DC630_598540();                     /* extern */
M2C_UNK func_8020D2E0_676CC0();                     /* extern */
s32 func_8020D540_676F20(s32);                      /* extern */
extern M2C_UNK D_3ADCA;
extern M2C_UNK D_3AE1C;
extern M2C_UNK func_8003D01C_3DC1C;
extern M2C_UNK func_8020D998_677378;
extern s32 D_8015C5C8_15D1C8;

s32 func_80211D7C_67B75C(void *arg0) {
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;
    void *temp_v0_3;

    temp_v0 = func_80034E08_35A08(arg0, &func_8020D998_677378, 0x4);
    if (temp_v0 == 0) {
        return 0;
    }
    func_80034DD8_359D8(&func_8003D01C_3DC1C, 0);
    *(s8*)((u32)&D_3ADCA+(u32)D_8015C5C8_15D1C8) = 1;
    func_8020D2E0_676CC0();
    func_801DC630_598540();
    temp_s0 = temp_v0 + 0x5C;
    M2C_FIELD(temp_s0, s32 *, 4) = func_8001381C_1441C(temp_v0, 0);
    temp_v0_2 = func_80012940_13540(temp_v0, 0);
    M2C_FIELD(temp_s0, s32 *, 8) = temp_v0_2;
    func_80012500_13100(temp_v0_2, 0x500);
    func_80012818_13418(M2C_FIELD(temp_s0, s32 *, 8), 0x41A00000, 0x43960000, 0xC3C80000);
    func_800127B8_133B8(M2C_FIELD(temp_s0, s32 *, 8), 0x41A00000, 0x438C0000, 0xC37A0000);
    temp_v0_3 = func_80012938_13538(M2C_FIELD(temp_s0, s32 *, 8));
    M2C_FIELD(temp_v0_3, s16 *, 0x48) = 0;
    M2C_FIELD(temp_v0_3, s16 *, 0x4A) = 0x26;
    M2C_FIELD(temp_v0_3, s16 *, 0x4C) = 0x140;
    M2C_FIELD(temp_v0_3, s16 *, 0x4E) = 0xBE;
    M2C_FIELD(temp_v0_3, f32 *, 0x20) = 1000.0f;
    *(s32*)((u32)&D_3AE1C+(u32)D_8015C5C8_15D1C8) = temp_v0_3;
    M2C_FIELD(temp_s0, s32 *, 0xC) = func_8020D540_676F20(temp_v0);
    return temp_v0;
}
