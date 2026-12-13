typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021B3BC_5D694C[];
#define call_func_8021B3BC_5D694C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8021B3BC_5D694C)
extern unsigned char func_8021EFDC_5DA56C[];
#define call_func_8021EFDC_5DA56C ((s32 (*)(void *, u8, M2C_UNK, M2C_UNK, s32))func_8021EFDC_5DA56C)
extern f32 D_0800C340_6C40C0;
extern M2C_UNK func_08004654_6BC3D4;

void func_08004594_6BC314(void *arg0, void *arg1) {
    void *view1;
    f32 scale;
    int resource;
    M2C_FIELD(arg0, u8 *, 0xEC) = 0x5AU;
    resource = call_func_8021EFDC_5DA56C(arg0, M2C_FIELD(arg0, u8 *, 0xEC), 0x78, 0x78, 0x78);
    view1 = *(void **)&arg1;
    M2C_FIELD(view1, s32 *, 0x30) = resource | 0x20000000;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0xCB;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x2006C1;
    call_func_8021B3BC_5D694C(arg0, 4, 0x3F800000, 1);
    scale = D_0800C340_6C40C0;
    view1 = *(void *  *)&arg1;
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(view1, f32 *, 0x1C) = (f32) scale;
    M2C_FIELD(view1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(view1, f32 *, 0x24) = (f32) scale;
    call_func_80034E8C_35A8C(&func_08004654_6BC3D4);
}
