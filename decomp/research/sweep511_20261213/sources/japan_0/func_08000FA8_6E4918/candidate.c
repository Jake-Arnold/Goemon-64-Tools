typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_80013D54_14954[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_80013D54_14954)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80222B58_5DE0E8[];
#define call_func_80222B58_5DE0E8 ((void * (*)(void *, void *, int, float, float, float, int))func_80222B58_5DE0E8)
extern M2C_UNK func_08001048_6E49B8;
extern M2C_UNK func_080011E8_6E4B58;

void func_08000FA8_6E4918(void *arg0, M2C_UNK arg1) {
    void *temp_v0_2;
    s32 timer;

    timer = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (timer - 1);
    if (timer == 0) {
        temp_v0_2 = call_func_80222B58_5DE0E8(arg0, &func_080011E8_6E4B58, 0xA, 0.0f, 15.0f, 10.0f, 0);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x25;
            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x25);
        }
        call_func_80034E8C_35A8C(&func_08001048_6E49B8);
    }
}
