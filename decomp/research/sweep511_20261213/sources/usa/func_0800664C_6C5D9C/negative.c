typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_08006164_6C58B4[];
#define call_func_08006164_6CA324 ((M2C_UNK (*)(void *, M2C_UNK, s32))func_08006164_6C58B4)
extern f32 D_08008A5C_6C81AC;
extern f32 D_08008A60_6C81B0;
extern f32 D_08008A64_6C81B4;
extern f32 D_08008A68_6C81B8;
extern f32 D_08008A6C_6C81BC;
extern void *D_801FC604_5B8514;

void func_0800664C_6C5D9C(void *arg0, s32 arg1) {
    call_func_08006164_6CA324(arg0, 0xb, arg1);
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 0) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC8) = (f32) D_08008A5C_6C81AC;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 1) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) D_08008A60_6C81B0;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 2) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) D_08008A64_6C81B4;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 3) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) D_08008A68_6C81B8;
    }
    if ((M2C_FIELD(arg0, u8 *, 0xD0) == 4) && (arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0))) {
        M2C_FIELD(D_801FC604_5B8514, f32 *, 0xC0) = (f32) D_08008A6C_6C81BC;
    }
}
