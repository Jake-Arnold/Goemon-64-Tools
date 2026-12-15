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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((u8 *)0)
s32 func_80023B54_24754(M2C_UNK);           /* extern */
void func_80034C90_35890();                      /* extern */
void func_801EA6D8_5A66A8(s32, u8 *);          /* extern */
void func_8021BB8C_5D711C(u8 *, M2C_UNK); /* extern */
extern f32 D_0800264C_70564C;
extern s32 D_80201514_5BD4E4;

void func_08001820_704820(u8 *arg0, u8 *arg1) {
    u8 *stage = arg0 + 0xD0;
    s32 temp_v0;

    temp_v0 = M2C_FIELD(stage, s32 *, 0x0);
    switch (temp_v0) {                              /* irregular */
    case 0:
        M2C_FIELD(arg0, s32 *, 0x60) = 0x220;
        M2C_FIELD(arg0, s16 *, 0x5E) = 0x318;
        ((void (*)(u8 *, M2C_UNK))func_8021BB8C_5D711C)(arg0, 0);
        M2C_FIELD(arg1, f32 *, 8) = (f32) D_0800264C_70564C;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x216;
        M2C_FIELD(arg1, f32 *, 0xC) = 164.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -185.0f;
        M2C_FIELD(stage, s32 *, 0x0) = (s32) (M2C_FIELD(stage, s32 *, 0x0) + 1);
        return;
    case 1:
        if (((s32 (*)(M2C_UNK))func_80023B54_24754)(7) != 0) {
            ((void (*)(s32, u8 *))func_801EA6D8_5A66A8)(D_80201514_5BD4E4, arg0);
            M2C_FIELD(stage, s32 *, 0x0) = (s32) (M2C_FIELD(stage, s32 *, 0x0) + 1);
            return;
        }
        return;
    case 2:
        if (((s32 (*)(M2C_UNK))func_80023B54_24754)(8) != 0) {
            ((void (*)(void))func_80034C90_35890)();
        }
        break;
    }
}
