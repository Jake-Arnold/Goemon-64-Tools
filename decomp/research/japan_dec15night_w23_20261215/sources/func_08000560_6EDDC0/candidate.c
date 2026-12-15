typedef void (*Callback)();
typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef int M2C_UNK;
typedef int M2C_UNK32;
typedef short M2C_UNK16;
typedef signed char M2C_UNK8;
typedef s64 M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)

extern M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, s32, M2C_UNK);
extern M2C_UNK func_80034E8C_35A8C(Callback);
extern s32 func_8022051C_5DBAAC(void *, M2C_UNK);
extern M2C_UNK D_802119E0_5CD9B0;
extern void func_080005F8_6EDE58();
extern void func_080006D4_6EDF34();

void func_08000560_6EDDC0(void *arg0, s32 arg1) {

    if (((s32 (*)(void *, M2C_UNK))func_8022051C_5DBAAC)(arg0,0x41200000) != 0) {
        ((M2C_UNK (*)(Callback))func_80034E8C_35A8C)(&func_080006D4_6EDF34);
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, s32, M2C_UNK))func_8000F1E0_FDE0)(0x272, &D_802119E0_5CD9B0, arg1, 0x43C80000);
        ((M2C_UNK (*)(Callback))func_80034E8C_35A8C)(&func_080005F8_6EDE58);
    }
}
