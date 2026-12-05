typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern unsigned char func_80003E10_4A10[];
#define CALL_func_80003D40_4940 ((f32 (*)(u16))func_80003E10_4A10)
extern unsigned char func_800141C4_14DC4[];
#define CALL_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern unsigned char func_802171A8_5D2678[];
#define CALL_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern M2C_UNK func_08002408_6FD608;

void func_080007C0_6FB9C0(void *arg0, void *arg1) {

    void *temp_v0;

    M2C_FIELD(arg1, f32 *, 0x10) = (f32) ((CALL_func_80003D40_4940(M2C_FIELD(arg0, u16 *, 0xD8)) * 20.0f) - 70.0f);
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0xD8) + 8);
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0xD8) & 0x3FF);
    M2C_FIELD(arg0, u16 *, 0xD8) = (u16) ((s16) M2C_FIELD(arg0, u16 *, 0xD8) & 0x3FF);
    if ((s16) M2C_FIELD(arg0, u16 *, 0xD8) == 0) {
        temp_v0 = CALL_func_8021BF18_5D74A8(arg0, &func_08002408_6FD608, 1);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s16 *, 0x28) = 0x2C;

            M2C_FIELD(temp_v0, s32 *, 0x2C) = CALL_func_80013D54_14954(0x2C);
            M2C_FIELD(temp_v0, u8 *, 0xD0) = (u8) M2C_FIELD(arg0, u8 *, 0xD2);
        }
    }
}
