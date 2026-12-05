typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 D_8006E601_6F201[];
extern u8 D_801C09D1_1C15D1;
extern u8 D_801C09D2_1C15D2;
extern u8 D_801C09D3_1C15D3;
extern u8 D_801C09D4_1C15D4;
extern u8 D_801C09D5_1C15D5;
extern u8 D_801C09D6_1C15D6;
extern s32 D_801C0A20_1C1620;

void func_8003A138_3AD38(void) {
    u8 temp_t3;
    u8 temp_t9;

    if (D_801C0A20_1C1620 != 0xB) {
        if (D_801C09D3_1C15D3 == 0) {
            D_801C09D3_1C15D3 = 0xFF;
        }


        D_801C09D2_1C15D2 = D_801C09D1_1C15D1 = D_8006E601_6F201[D_801C0A20_1C1620];
        return;
    }
    if (D_801C09D6_1C15D6 == 0) {
        D_801C09D6_1C15D6 = 0xFF;
    }


    D_801C09D5_1C15D5 = D_801C09D4_1C15D4 = D_8006E601_6F201[D_801C0A20_1C1620];
}
