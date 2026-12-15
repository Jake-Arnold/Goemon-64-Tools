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

#define FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define NULL ((void *)0)

int func_8000F6E8_102E8(int, s32, s32, s32, f32, f32);
s32 func_80012380_12F80(s32);
int func_80012900_13500(s32, s32);
int func_8003521C_35E1C(int *);
int func_802196FC_5D4BCC(void *, s32, s32, f32, s32);
s32 func_802268A8_5E1D78(void *);
extern void *D_801FC604_5B8514;
extern void *D_801FC614_5B8524;
extern void *D_801FC61C_5B852C;
extern int func_080010CC_717F6C;

void func_08000F58_717DF8(void *arg0, void *arg1) {
    u16 temp_v1;
    void *temp_s2;

    temp_s2 = FIELD(arg0, void **, 0xD0);
    *FIELD(D_801FC604_5B8514, s16 **, 0x5C) = 0;
    FIELD(FIELD(arg0, void **, 0x84), s16 *, 0x14) = 0;
    FIELD(FIELD(arg0, void **, 0x84), s16 *, 0x18) = 0;
    ((int (*)(void *, s32, s32, f32, s32))func_802196FC_5D4BCC)(D_801FC604_5B8514, FIELD(arg1, s32 *, 8), FIELD(arg1, s32 *, 0xC), FIELD(arg1, f32 *, 0x10), 5);
    FIELD(D_801FC604_5B8514, u16 *, 0x94) = (u16) FIELD(FIELD(arg0, void **, 0x84), u16 *, 0x16);
    temp_v1 = FIELD(FIELD(arg0, void **, 0x84), u16 *, 0x16);
    FIELD(D_801FC614_5B8524, u16 *, 0x16) = temp_v1;
    FIELD(D_801FC61C_5B852C, u16 *, 0x16) = temp_v1;
    /* The negative divisor retains IDO signed remainder for the promoted u16. */
    if ((((++FIELD(arg0, u16 *, 0x8A)) % -4) == 0) && !(FIELD(arg0, s32 *, 0x68) & 0x20)) {
        ((int (*)(int, s32, s32, s32, f32, f32))func_8000F6E8_102E8)(0x25C, FIELD(temp_s2, s32 *, 0x10), FIELD(arg1, s32 *, 8), FIELD(arg1, s32 *, 0xC), FIELD(arg1, f32 *, 0x10), 150.0f);
    }
    ((int (*)(s32, s32))func_80012900_13500)(FIELD(temp_s2, s32 *, 8), FIELD(temp_s2, s32 *, 0x10));
    if ((((s32 (*)(void *))func_802268A8_5E1D78)(arg0) == 1) && (((s32 (*)(s32))func_80012380_12F80)(FIELD(temp_s2, s32 *, 8)) == 0)) {
        FIELD(arg0, u16 *, 0x8A) = 0U;
        ((int (*)(int *))func_8003521C_35E1C)(&func_080010CC_717F6C);
    }
}
