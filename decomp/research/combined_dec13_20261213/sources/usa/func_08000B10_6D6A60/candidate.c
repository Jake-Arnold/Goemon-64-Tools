typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern void func_080007C0_6D6710(void *);
extern f32 func_80003E10_4A10(u16);
extern f32 func_80003EA0_4AA0(u16);
extern void func_8003521C_35E1C(void (*)());
extern void func_8021B09C_5D656C(void *, M2C_UNK, M2C_UNK);
extern void func_08000A9C_6D69EC();

void func_08000B10_6D6A60(void *arg0, void *arg1) {
    int flag;
    s32 var_v1;

    ((void (*)(void *))func_080007C0_6D6710)(arg0);
    flag = M2C_FIELD(arg0, u16 *, 0x8A) == 0;
    M2C_FIELD(arg0, u16 *, 0x8A)--;
    if (flag) {
        ((void (*)(void (*)()))func_8003521C_35E1C)(&func_08000A9C_6D69EC);
        return;
    }

    if ((0x32 - M2C_FIELD(arg0, u16 *, 0x8A)) < 0) {
        var_v1 = -(0x32 - M2C_FIELD(arg0, u16 *, 0x8A));
    } else {
        var_v1 = (0x32 - M2C_FIELD(arg0, u16 *, 0x8A));
    }
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((((f32 (*)(u16))func_80003E10_4A10)(M2C_FIELD(arg1, u16 *, 0x16)) * (f32) (0x32 - var_v1)) / 50.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((((f32 (*)(u16))func_80003EA0_4AA0)(M2C_FIELD(arg1, u16 *, 0x16)) * (f32) (0x32 - var_v1)) / 50.0f);
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)(arg0, 0, 0);
}
