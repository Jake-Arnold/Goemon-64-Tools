typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern unsigned char func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern unsigned char func_80038B98_39798[];
#define call_func_80038808_39408 ((void (*)(M2C_UNK))func_80038B98_39798)
extern unsigned char func_80216E1C_5D22EC[];
#define call_func_8021BB8C_5D711C ((void (*)(void *, M2C_UNK))func_80216E1C_5D22EC)
extern unsigned char func_80218DA8_5D4278[];
#define call_func_8021DB18_5D90A8 ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_80218DA8_5D4278)
extern f32 D_08008A48_6C8198;
extern M2C_UNK func_08005154_6C48A4;

void func_08005090_6C47E0(void *arg0, void *arg1) {
    void *view1;
    f32 scale;
    if (call_func_80023D9C_2499C(0x12B) != 0) {
        M2C_FIELD(arg0, s32 *, 0x60) = 0x2006E1;
        call_func_8021BB8C_5D711C(arg0, 2);
        call_func_8021DB18_5D90A8(arg0, 0x1F4, 0x19, 0);
        scale = D_08008A48_6C8198;
    view1 = *(void *  *)&arg1;
        M2C_FIELD(view1, f32 *, 0x24) = scale;
        M2C_FIELD(view1, f32 *, 0x20) = scale;
        M2C_FIELD(view1, f32 *, 0x1C) = scale;
        M2C_FIELD(arg0, s8 *, 0x4C) = 8;
        M2C_FIELD(arg0, s16 *, 0x8A) = 0x5A;
        call_func_80038808_39408(0x39);
        call_func_80034E8C_35A8C(&func_08005154_6C48A4);
    }
}
