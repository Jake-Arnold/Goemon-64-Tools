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

extern s32 func_800141C4_14DC4(M2C_UNK);
extern void func_80038B98_39798(M2C_UNK);
extern void * func_802171A8_5D2678(void *, M2C_UNK *, M2C_UNK);
extern M2C_UNK func_08001388_6D56C8;

void func_08000628_6D4968(void *arg0, M2C_UNK arg1) {

    void *temp_v0;
    u16 var_v0;
    void *child;

    var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    if (((s32) var_v0 % 90) == 0) {
        ((void (*)(M2C_UNK))func_80038B98_39798)(0x28E);
        var_v0 = M2C_FIELD(arg0, u16 *, 0x8A);
    }
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (var_v0 - 1);
    if (var_v0 == 0) {
        temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)(arg0, &func_08001388_6D56C8, 0xC);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x22;

            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x22);
            child = M2C_FIELD(temp_v0, void **, 0x18);
            M2C_FIELD(child, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xD0);
        }
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x32U;
    }
}
