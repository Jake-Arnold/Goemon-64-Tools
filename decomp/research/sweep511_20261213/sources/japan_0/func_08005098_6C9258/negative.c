typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_80023D9C_2499C)
extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_80038808_39408[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK))func_80038808_39408)
extern unsigned char func_8021BB8C_5D711C[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, M2C_UNK))func_8021BB8C_5D711C)
extern unsigned char func_8021DB18_5D90A8[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021DB18_5D90A8)
extern f32 D_08008A48_6CCC08;
extern M2C_UNK func_0800515C_6C931C;

void func_08005098_6C9258(void *arg0, void *arg1) {
    void *view1;
    f32 scale;
    if (call_func_80023D9C_2499C(0x12B) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x2006e0;
        call_func_8021BB8C_5D711C(arg0, 2);
        call_func_8021DB18_5D90A8(arg0, 0x1F4, 0x19, 0);
        scale = D_08008A48_6CCC08;
    view1 = *(void *  *)&arg1;
        M2C_FIELD(view1, f32 *, 0x24) = scale;
        M2C_FIELD(view1, f32 *, 0x20) = scale;
        M2C_FIELD(view1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg0, s8 *, 0x4C) = 8;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
        call_func_80038808_39408(0x39);
        call_func_80034E8C_35A8C(&func_0800515C_6C931C);
    }
}
