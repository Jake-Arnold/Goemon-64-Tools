typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_080027C0_6DD060();                     /* extern */
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern unsigned char func_80220194_5DB724[];
#define call_func_80220194_5DB724 ((void (*)(void *, s32, M2C_UNK))func_80220194_5DB724)
extern M2C_UNK func_08002D0C_6DD5AC;

void func_08002F74_6DD814(void *arg0, void *arg1) {

    M2C_FIELD(arg0, s8 *, 0xDC) = 5;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    func_080027C0_6DD060();
    if (M2C_FIELD(arg0, u16 *, 0xD4) != 0) {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) + 8);
    } else {
        M2C_FIELD(arg1, u16 *, 0x16) = (u16) (M2C_FIELD(arg1, u16 *, 0x16) - 8);
    }
    if (M2C_FIELD(arg0, u16 *, 0x8A)-- == 0) {
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        call_func_8021B3BC_5D694C(arg0, 1, 0x3EAAAAAB, 1);
        M2C_FIELD(arg0, s8 *, 0xDC) = 2;
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x1EU;
        M2C_FIELD(arg1, u16 *, 0x16) = M2C_FIELD(arg0, u16 *, 0xD0);
        call_func_80220194_5DB724(arg0, M2C_FIELD(arg1, u16 *, 0x16), 0x3F800000);
        call_func_80034E8C_35A8C(&func_08002D0C_6DD5AC);
    }
    if (M2C_FIELD(arg0, u16 *, 0xD2) != 0) {
        call_func_8021FE0C_5DB39C(arg0, 0, 0);
    }
}
