typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern unsigned char func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern unsigned char func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_8021664C_5D1B1C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021664C_5D1B1C)
extern unsigned char func_80218DCC_5D429C[];
#define call_func_8021DB3C_5D90CC ((M2C_UNK (*)(void *, M2C_UNK))func_80218DCC_5D429C)
extern unsigned char func_802192B4_5D4784[];
#define call_func_8021E024_5D95B4 ((s32 (*)(M2C_UNK))func_802192B4_5D4784)
extern unsigned char func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, M2C_UNK))func_802197D8_5D4CA8)
extern unsigned char func_8021DDE8_5D92B8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, M2C_UNK *, M2C_UNK, M2C_UNK, f32, f32, s32))func_8021DDE8_5D92B8)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08002380_6CA590;
extern M2C_UNK func_080025C8_6CA7D8;
extern M2C_UNK func_08002620_6CA830;

void func_08002410_6CA620(void *arg0, void *arg1) {
    void *temp_v0_2;

    if ((call_func_80023D9C_2499C(0x16C) == 0) && (M2C_FIELD(arg1, u8 *, 0x7C) & 2) && (call_func_8021E548_5D9AD8(arg0, 0x10) == 0) && ((M2C_FIELD(arg0, u8 *, 0xD2) != 0) || (M2C_FIELD(arg0, u16 *, 0x8A)++ >= 10))) {
        call_func_8000F1E0_FDE0(0x22D, &D_8020CBF0_5C8B00, arg1, 0x44960000);
        temp_v0_2 = call_func_80222B58_5DE0E8(arg0, &func_08002620_6CA830, 0xA, 0xC1980000, 33.5f, 50.0f, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x1e;
            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x1F);
            M2C_FIELD(temp_v0_2, void **, 0xDC) = arg0;
            if (call_func_8021E024_5D95B4(0x20) == 0) {
                M2C_FIELD(temp_v0_2, u8 *, 0xD3) = 1U;
            }
        }
        call_func_8021B3BC_5D694C(arg0, 4, 0x3F000000, 4);
        call_func_8021DB3C_5D90CC(arg0, 5);
        if ((++M2C_FIELD(arg0, u8 *, 0xD2) < 3) && (M2C_FIELD(temp_v0_2, u8 *, 0xD3) == 0)) {
            call_func_80034E8C_35A8C(&func_08002380_6CA590);
            return;
        }
        M2C_FIELD(arg0, u8 *, 0xD2) = 0U;
        call_func_80034E8C_35A8C(&func_080025C8_6CA7D8);
    }
}
