typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021BB68_5D70F8[];
#define call_func_8021BB68_5D70F8 ((void (*)(void *, M2C_UNK))func_8021BB68_5D70F8)
extern unsigned char func_8021EB78_5DA108[];
#define call_func_8021EB78_5DA108 ((void (*)(void *, M2C_UNK))func_8021EB78_5DA108)
extern unsigned char func_8021F080_5DA610[];
#define call_func_8021F080_5DA610 ((void (*)(void *))func_8021F080_5DA610)
extern unsigned char func_8022982C_5E4DBC[];
#define call_func_8022982C_5E4DBC ((void (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))func_8022982C_5E4DBC)
extern M2C_UNK func_08003754_6B7654;

void func_0800369C_6B759C(void *arg0, M2C_UNK arg1) {

    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    M2C_FIELD(arg0, s16 *, 0x5E) = 1;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x22A;
    M2C_FIELD(arg0, u8 *, 0xD0) = 0xF0;
    call_func_8021BB68_5D70F8(arg0, 6);
    call_func_8021F080_5DA610(arg0);
    call_func_8022982C_5E4DBC(arg0, 2, 0x3F800000, 1);
    call_func_8021EB78_5DA108(arg0, 0x3F99999A);
    call_func_80034E8C_35A8C(&func_08003754_6B7654);
}
