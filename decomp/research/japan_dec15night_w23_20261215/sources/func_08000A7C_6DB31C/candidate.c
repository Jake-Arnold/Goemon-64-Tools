typedef signed char s8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef int M2C_UNK;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))

extern void func_0800072C_6DAFCC(void *);
extern f32 func_80003D40_4940(u16);
extern f32 func_80003DD0_49D0(u16);
extern void func_80034E8C_35A8C(void (*)());
extern void func_8021FE0C_5DB39C(void *, M2C_UNK, M2C_UNK);
extern void func_08000A08_6DB2A8();

void func_08000A7C_6DB31C(void *arg0, void *arg1) {
    int flag;
    s32 var_v1;

    ((void (*)(void *))func_0800072C_6DAFCC)(arg0);
    flag = M2C_FIELD(arg0, u16 *, 0x8A) == 0;
    M2C_FIELD(arg0, u16 *, 0x8A)--;
    if (flag) {
        ((void (*)(void (*)()))func_80034E8C_35A8C)(&func_08000A08_6DB2A8);
        return;
    }

    if ((0x32 - M2C_FIELD(arg0, u16 *, 0x8A)) < 0) {
        var_v1 = -(0x32 - M2C_FIELD(arg0, u16 *, 0x8A));
    } else {
        var_v1 = (0x32 - M2C_FIELD(arg0, u16 *, 0x8A));
    }
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) ((((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(arg1, u16 *, 0x16)) * (f32) (0x32 - var_v1)) / 50.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) ((((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(arg1, u16 *, 0x16)) * (f32) (0x32 - var_v1)) / 50.0f);
    ((void (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)(arg0, 0, 0);
}
