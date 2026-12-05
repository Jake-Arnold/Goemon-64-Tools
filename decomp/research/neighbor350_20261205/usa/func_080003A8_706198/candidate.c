typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
struct A{u8 pad[92],p[144];};
extern char func_08000230_706020;
extern char func_80010374_10F74;
extern char func_80014B74_15774;
extern s32 D_8015C5C8_15D1C8;

void func_080003A8_706198(s32 arg0) {
    u8 *temp_v0;

    if (arg0 != 0) {
        ((M2C_UNK (*)()) &func_08000230_706020)();
        temp_v0 = ((u32)arg0-0xffffffa4U);

        ((M2C_UNK (*)(s32, s32)) &func_80010374_10F74)(M2C_FIELD(temp_v0, s32 *, 0x28), arg0);

        if (M2C_FIELD(temp_v0, s32 *, 0x1C) != 0) {
            ((M2C_UNK (*)(s32, s32)) &func_80014B74_15774)(D_8015C5C8_15D1C8 + 0xC7FA4, M2C_FIELD(temp_v0, s32 *, 0x1C));
        }
    }
}
