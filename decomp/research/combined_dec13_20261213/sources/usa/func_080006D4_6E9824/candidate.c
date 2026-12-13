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

extern M2C_UNK func_8000F420_10020(M2C_UNK, void *, void *, M2C_UNK);
extern s32 func_800141C4_14DC4(M2C_UNK);
extern void * func_802171A8_5D2678(void *, void *, M2C_UNK);
extern M2C_UNK D_8020CBF0_5C8B00;
extern void func_08000984_6E9AD4(void);
extern void func_08000C74_6E9DC4(void);

void func_080006D4_6E9824(void *arg0, void *arg1) {

    s32 var_s1;
    void *temp_v0;





    ((M2C_UNK (*)(M2C_UNK, void *, void *, M2C_UNK))func_8000F420_10020)(0x10C, &D_8020CBF0_5C8B00, arg1, 0x43C80000);

    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_802171A8_5D2678)(arg0, func_08000984_6E9AD4, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 1);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_802171A8_5D2678)(arg0, func_08000984_6E9AD4, 1);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 4);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    for (var_s1=0; var_s1<8U; var_s1++) {         temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_802171A8_5D2678)(arg0, func_08000C74_6E9DC4, 8);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
            M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x28);
            M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
            M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
            M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
        }
    }
    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_802171A8_5D2678)(arg0, func_08000984_6E9AD4, 8);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 2);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    temp_v0 = ((void * (*)(void *, void *, M2C_UNK))func_802171A8_5D2678)(arg0, func_08000984_6E9AD4, 1);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s16 *, 0x28) = 0x28;
        M2C_FIELD(temp_v0, s32 *, 0x2C) = ((s32 (*)(M2C_UNK))func_800141C4_14DC4)(0x28);
        M2C_FIELD(temp_v0, s32 *, 0xE8) = (s32) (M2C_FIELD(temp_v0, s32 *, 0xE8) | 8);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x1C) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x20) = (f32) M2C_FIELD(arg1, f32 *, 0x20);
        M2C_FIELD(M2C_FIELD(temp_v0, void **, 0x18), f32 *, 0x24) = (f32) M2C_FIELD(arg1, f32 *, 0x24);
    }
    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
}
