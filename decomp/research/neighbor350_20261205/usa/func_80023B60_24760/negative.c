typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
s32 func_800148F0_154F0(s32, s32);                  /* extern */
M2C_UNK func_80014B74_15774(s32, s32);              /* extern */
M2C_UNK func_800234D8_240D8(s32, M2C_UNK);          /* extern */
M2C_UNK func_80023A1C_2461C(s32, M2C_UNK);          /* extern */
typedef struct { int value; char tail[28];} Rec;typedef struct {char pad[0x1B0]; Rec r[18]; int idx; int buffer;} Context;extern Context *D_80168E84_169A84;
extern s32 D_8015C5C8_15D1C8;

void func_80023B60_24760(void) {
    s32 k;s32 sp1C;
    s32 temp_v0;
    s32 var_a0;
    s32 var_v0;

    temp_v0 = func_800148F0_154F0(D_8015C5C8_15D1C8 + 0xC7FA4, D_80168E84_169A84->r[D_80168E84_169A84->idx].value);
    if (temp_v0 != 0) {
        sp1C = temp_v0;
        func_800234D8_240D8(temp_v0, 0);
        var_a0 = 0;
        do {
            var_v0 = 0;
loop_3:
            var_v0 += 4;
            if (var_v0 != 0x10) {
                goto loop_3;
            }
            var_a0 += 0x10;
        } while (var_a0 != 0x510);
        func_80023A1C_2461C(D_80168E84_169A84->buffer, 0x500);
        func_80014B74_15774(D_8015C5C8_15D1C8 + 0xC7FA4, sp1C);
    }
}
