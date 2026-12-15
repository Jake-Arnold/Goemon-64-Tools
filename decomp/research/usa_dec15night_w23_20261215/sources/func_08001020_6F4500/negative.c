typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_08001240_6F4720[];
#define call_func_08001240_6F4720 ((void (*)(void *arg0, M2C_UNK arg1))func_08001240_6F4720)
extern unsigned char func_80024038_24C38[];
#define call_func_80024038_24C38 ((M2C_UNK (*)(u16))func_80024038_24C38)
extern unsigned char func_800240DC_24CDC[];
#define call_func_800240DC_24CDC ((s32 (*)(u16))func_800240DC_24CDC)
extern unsigned char func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(void (*)(void *, M2C_UNK)))func_8003521C_35E1C)
extern unsigned char func_8003D310_3DF10[];
#define call_func_8003D310_3DF10 ((M2C_UNK (*)(M2C_UNK))func_8003D310_3DF10)
extern unsigned char func_8003F1D8_3FDD8[];
#define call_func_8003F1D8_3FDD8 ((s32 (*)())func_8003F1D8_3FDD8)
extern unsigned char func_801FB240_5B7150[];
#define call_func_801FB240_5B7150 ((M2C_UNK (*)())func_801FB240_5B7150)

extern s32 D_800C7AA8;
extern s32 D_8015C8F8[];
void func_08001020_6F4500(void *arg0, M2C_UNK arg1) {
    s32 (*sp24)(u16);
    s32 (*active)(u16);
    int ready;
    int id;
    s32 temp_v0;

    active = call_func_800240DC_24CDC;
    if (M2C_FIELD(arg0, u16 *, 0xDE) != 0) {
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) | 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0xEC) & 4) {
        id = M2C_FIELD(arg0, u16 *, 0xD4);
        sp24 = active;
        ready = active(id);
        active = *(s32 (**)(u16))&sp24;
        if (ready != 0) {
            active(M2C_FIELD(arg0, u16 *, 0xD4));
            M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) | 2);
            call_func_8003521C_35E1C(func_08001240_6F4720);
            return;
        }
        id = M2C_FIELD(arg0, u16 *, 0xD6);
        sp24 = active;
        ready = active(id);
        active = *(s32 (**)(u16))&sp24;
        if (ready != 0) {
            active(M2C_FIELD(arg0, u16 *, 0xD6));
            call_func_80024038_24C38(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_801FB240_5B7150();
            D_8015C8F8[D_800C7AA8] = 0;
            M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) | 1);
            call_func_8003521C_35E1C(func_08001240_6F4720);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0xD1) == 0) && (call_func_8003F1D8_3FDD8() == 0)) {
            call_func_8003D310_3DF10(0x89);
        } else if ((M2C_FIELD(arg0, u8 *, 0xD1) == 1) && (call_func_8003F1D8_3FDD8() == 0)) {
            call_func_8003D310_3DF10(0x88);
        } else if ((M2C_FIELD(arg0, u8 *, 0xD1) == 2) && (call_func_8003F1D8_3FDD8() == 0)) {
            call_func_8003D310_3DF10(0x87);
        } else if ((M2C_FIELD(arg0, u8 *, 0xD1) == 3) && (call_func_8003F1D8_3FDD8() == 0)) {
            call_func_8003D310_3DF10(0x32);
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xEC);
        M2C_FIELD(arg0, u16 *, 0xDA) = 0U;
        if (temp_v0 & 4) {
            M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (temp_v0 & ~4);
            return;
        }
        call_func_8003521C_35E1C(func_08001020_6F4500);
    }
}
