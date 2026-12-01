typedef signed char s8;typedef unsigned char u8;typedef short s16;typedef unsigned short u16;typedef int s32;typedef unsigned int u32;typedef long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;
extern s32 g_system;
void func_8000A1F4_ADF4(void) {
    u8 *var_s0;
    s32 var_s1;

    var_s0 = (u8*)&g_system + 0x3b668;
    var_s1 = 0;
    do {
        func_8000A244_AE44(var_s0);
        var_s1 += 1;
        var_s0 += 0x250;
    } while (var_s1 != 0x2);

    *(volatile int *)0x80000000 = 1;
}
