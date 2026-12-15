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
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,o) (*(t)((u8 *)(p)+(o)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(t,x) ((t)(x))
#define NULL ((void *)0)

void *func_80034E08_35A08(s32, s32, M2C_UNK);
void *func_80035EEC_36AEC(void *, M2C_UNK, M2C_UNK);
M2C_UNK func_801EE4AC_5AA3BC(void *, s32, u8);
extern void *D_801FC604_5B8514;
typedef struct { s32 a, b; } Pair;
extern u8 *D_801FC60C_5B851C;
extern s32 D_80204868_5C0778[];

void func_801F3B30_5AFA40(s32 arg0, u8 arg1) {
    void *temp_v0;
    u8 var_a0;
    void *temp_v0_2;

    if ((M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0x5C), s32 *, 0xB4) == 0) && (temp_v0 = func_80034E08_35A08(arg0, D_80204868_5C0778[arg1], 0), (temp_v0 != NULL))) {
        func_801EE4AC_5AA3BC(temp_v0, arg0, arg1);
        temp_v0_2 = func_80035EEC_36AEC(temp_v0, 2, 2);
        if (temp_v0_2 == NULL) {
            M2C_FIELD(temp_v0, s8 *, 0x65) = 1;
            return;
        }
        for (var_a0 = 0; var_a0 < 6; var_a0++) {
            ((Pair *)((u8 *)temp_v0_2+0x34))[var_a0] = ((Pair *)(D_801FC60C_5B851C+0x34))[var_a0];
        }
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0;
        M2C_FIELD(M2C_FIELD(D_801FC604_5B8514, void **, 0x5C), void **, 0xB4) = temp_v0;
    }
}
