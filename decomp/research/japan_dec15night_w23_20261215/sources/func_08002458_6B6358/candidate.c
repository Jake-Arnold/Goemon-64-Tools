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

M2C_UNK func_080025F8_6B64F8(s32, s32, f32, s32);
extern s32 func_80012030_12C30();
#define call_func_800124A0_130A0 ((M2C_UNK (*)(s32, M2C_UNK))(u32)func_80012030_12C30)
extern s32 func_800120A8_12CA8();
#define call_func_80012518_13118 ((M2C_UNK (*)(s32, s32, f32, s32))(u32)func_800120A8_12CA8)
extern s32 func_80012490_13090();
#define call_func_80012900_13500 ((M2C_UNK (*)(s32, s32))(u32)func_80012490_13090)
extern s32 func_80034E8C_35A8C();
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))(u32)func_80034E8C_35A8C)
extern void *D_80201514_5BD4E4;
extern void *D_8020151C_5BD4EC;
extern M2C_UNK func_08002558_6B6458;

void func_08002458_6B6358(u8 *arg0, M2C_UNK arg1) {
    u8 *work = arg0 + 0xD0;
    u8 *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0x18);
    if (M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xE0) == 0) {
        call_func_800124A0_130A0(M2C_FIELD(work, s32 *, 0), 0x41F00000);
        call_func_80012518_13118(M2C_FIELD(work, s32 *, 0), M2C_FIELD(temp_v0, s32 *, 8), M2C_FIELD(temp_v0, f32 *, 0xC) + 20.0f, M2C_FIELD(temp_v0, s32 *, 0x10));
        call_func_800124A0_130A0(M2C_FIELD(work, s32 *, 0), 0x41F00000);
        func_080025F8_6B64F8(M2C_FIELD(work, s32 *, 0), M2C_FIELD(D_8020151C_5BD4EC, s32 *, 8), M2C_FIELD(work, f32 *, 0xC) + M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0xC), M2C_FIELD(D_8020151C_5BD4EC, s32 *, 0x10));
        call_func_8003521C_35E1C(&func_08002558_6B6458);
    }
    call_func_80012900_13500(M2C_FIELD(work, s32 *, 0), M2C_FIELD(work, s32 *, 8));
}
