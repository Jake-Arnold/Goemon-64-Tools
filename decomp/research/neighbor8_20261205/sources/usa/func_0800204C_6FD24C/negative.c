/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))

extern u8 func_8000F420_10020[];
#define call_func_8000F420_10020 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern M2C_UNK D_8015CD30;
extern void *D_801FC604_5B8514;
extern void *D_801FC60C_5B851C;
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_08002180_6FD380;
extern M2C_UNK func_0800220C_6FD40C;

void func_0800204C_6FD24C(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xe4);
    if (M2C_FIELD(&D_8015CD30, u8 *, 0x0) == 0) {

        if ((M2C_FIELD(temp_v0, f32 *, 0x14) == M2C_FIELD(arg1, f32 *, 0xC)) && (((f32) M2C_FIELD(temp_v0, s16 *, 0) < M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC)) || ((s32)arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)))) {
            call_func_8000F420_10020(0x154, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            call_func_8003521C_35E1C(&func_08002180_6FD380);
            return;
        }
        if ((M2C_FIELD(temp_v0, f32 *, 8) == M2C_FIELD(arg1, f32 *, 0xC)) && ((M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC) < (f32) M2C_FIELD(temp_v0, s16 *, 0)) || ((s32)arg1 == M2C_FIELD(D_801FC604_5B8514, s32 *, 0xA0)))) {
            call_func_8000F420_10020(0x154, &D_8020CBF0_5C8B00, arg1, 0x43C80000);
            call_func_8003521C_35E1C(&func_0800220C_6FD40C);
        }
    }
}
