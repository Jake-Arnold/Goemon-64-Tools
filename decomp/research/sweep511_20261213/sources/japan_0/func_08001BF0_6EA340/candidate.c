typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80034E8C_35A8C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern unsigned char func_8021FB40_5DB0D0[];
#define call_func_8021ADD0_5D62A0 ((s16 (*)(f32, f32))func_8021FB40_5DB0D0)
extern unsigned char func_8022348C_5DEA1C[];
#define call_func_8021E71C_5D9BEC ((void (*)(void *, M2C_UNK))func_8022348C_5DEA1C)
extern M2C_UNK func_08001C7C_6EA3CC;

void func_08001BF0_6EA340(void *arg0, void *arg1) {

    if (M2C_FIELD(arg0, u16 *, 0x8A)--) return;
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & ~1);
    M2C_FIELD(arg0, u16 *, 0x8A) = 0x14U;
    call_func_8021E71C_5D9BEC(arg0, 0x3FC00000);
    M2C_FIELD(arg1, s16 *, 0x16) = call_func_8021ADD0_5D62A0(M2C_FIELD(arg0, f32 *, 0x78), M2C_FIELD(arg0, f32 *, 0x80));
    call_func_8003521C_35E1C(&func_08001C7C_6EA3CC);
}
