typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_08006164_6CA324[];
#define call_func_08006164_6CA324 ((M2C_UNK (*)(void *, M2C_UNK, s32))func_08006164_6CA324)
extern f32 D_08008A5C_6CCC1C;
extern f32 D_08008A60_6CCC20;
extern f32 D_08008A64_6CCC24;
extern f32 D_08008A68_6CCC28;
extern f32 D_08008A6C_6CCC2C;
extern void *D_80201514_5BD4E4;

void func_0800664C_6CA80C(void *arg0, s32 arg1) {
    call_func_08006164_6CA324(arg0, 0xb, arg1);
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 0) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC8) = (f32) D_08008A5C_6CCC1C;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 1) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC0) = (f32) D_08008A60_6CCC20;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 2) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC0) = (f32) D_08008A64_6CCC24;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 3) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC0) = (f32) D_08008A68_6CCC28;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 4) && (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0))) {
        M2C_FIELD(D_80201514_5BD4E4, f32 *, 0xC0) = (f32) D_08008A6C_6CCC2C;
    }
}
