typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_08001238_6F8DC8[];
#define call_func_08001238_6F8DC8 ((void (*)(void *arg0, M2C_UNK arg1))func_08001238_6F8DC8)
extern unsigned char func_80023CF8_248F8[];
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(u16))func_80023CF8_248F8)
extern unsigned char func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(u16))func_80023D9C_2499C)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(void (*)(void *, M2C_UNK)))func_80034E8C_35A8C)
extern unsigned char func_8003CF80_3DB80[];
#define call_func_8003CF80_3DB80 ((M2C_UNK (*)(M2C_UNK))func_8003CF80_3DB80)
extern unsigned char func_8003EE44_3FA44[];
#define call_func_8003EE44_3FA44 ((s32 (*)())func_8003EE44_3FA44)
extern unsigned char func_80200150_5BC120[];
#define call_func_80200150_5BC120 ((M2C_UNK (*)())func_80200150_5BC120)

void func_08001020_6F8BB0(void *arg0, M2C_UNK arg1) {
    s32 (*sp24)(u16);
    s32 (*active)(u16);
    int ready;
    int id;
    s32 temp_v0;

    active = call_func_80023D9C_2499C;
    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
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
            call_func_80034E8C_35A8C(func_08001238_6F8DC8);
            return;
        }
        id = M2C_FIELD(arg0, u16 *, 0xD6);
        sp24 = active;
        ready = active(id);
        active = *(s32 (**)(u16))&sp24;
        if (ready != 0) {
            active(M2C_FIELD(arg0, u16 *, 0xD6));
            call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD4));
            call_func_80200150_5BC120();
            call_func_8003CF80_3DB80(0x70);
            M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (M2C_FIELD(arg0, s32 *, 0xEC) | 1);
            call_func_80034E8C_35A8C(func_08001238_6F8DC8);
            return;
        }
        if ((M2C_FIELD(arg0, u8 *, 0xD1) == 0) && (call_func_8003EE44_3FA44() == 0)) {
            call_func_8003CF80_3DB80(0x89);
        } else if ((M2C_FIELD(arg0, u8 *, 0xD1) == 1) && (call_func_8003EE44_3FA44() == 0)) {
            call_func_8003CF80_3DB80(0x88);
        } else if ((M2C_FIELD(arg0, u8 *, 0xD1) == 2) && (call_func_8003EE44_3FA44() == 0)) {
            call_func_8003CF80_3DB80(0x87);
        } else if ((M2C_FIELD(arg0, u8 *, 0xD1) == 3) && (call_func_8003EE44_3FA44() == 0)) {
            call_func_8003CF80_3DB80(0x32);
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xEC);
        M2C_FIELD(arg0, u16 *, 0xDA) = 1U;
        if (temp_v0 & 4) {
            M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (temp_v0 & ~4);
            return;
        }
        call_func_80034E8C_35A8C(func_08001020_6F8BB0);
    }
}
