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

void *func_80034A78_35678(void *, void *, u16);
void *func_80035B5C_3675C(void *, s16, u8);
void func_801F34C8_5AF498(void *, void *, u8);
extern void *D_80201514_5BD4E4;
typedef struct { s32 a, b; } Pair;
extern u8 *D_8020151C_5BD4EC;
extern void *D_80209758_5C5728[];

void func_801F8B40_5B4B10(void *arg0, u8 arg1) {
    void *temp_v0;
    u8 var_a0;
    void *temp_v0_2;

    if ((M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, void **, 0x5C), s32 *, 0xB4) == 0) && (temp_v0 = func_80034A78_35678(arg0, D_80209758_5C5728[arg1], 0), (temp_v0 != NULL))) {
        func_801F34C8_5AF498(temp_v0, arg0, arg1);
        temp_v0_2 = func_80035B5C_3675C(temp_v0, 2, 2);
        if (temp_v0_2 == NULL) {
            M2C_FIELD(temp_v0, s8 *, 0x65) = 1;
            return;
        }
        for (var_a0 = 0; var_a0 < 6; var_a0++) {
            ((Pair *)((u8 *)temp_v0_2+0x34))[var_a0] = ((Pair *)(D_8020151C_5BD4EC+0x34))[var_a0];
        }
        M2C_FIELD(temp_v0_2, s32 *, 0x2C) = 0;
        M2C_FIELD(M2C_FIELD(D_80201514_5BD4E4, void **, 0x5C), void **, 0xB4) = temp_v0;
    }
}
