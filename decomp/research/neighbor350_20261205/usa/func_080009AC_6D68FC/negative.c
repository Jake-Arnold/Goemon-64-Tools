typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern char func_8021664C_5D1B1C;
extern char func_80219E70_5D5340;
extern char func_8021B09C_5D656C;
extern char func_8021DEC4_5D9394;
extern char func_8021B064_5D6534;
extern M2C_UNK D_08003D80_6D9CD0;
extern f32 D_08003EF0_6D9E40;

void func_080009AC_6D68FC(void *arg0, void *arg1) {
    f32 scale; void *render;
    M2C_FIELD(arg0, s32 *, 0x64) = 0x0A208361;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x21;
    ((void (*)(void *, s32, s32))&func_80219E70_5D5340)(arg0, 0, 0);
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (((u32 (*)(void *, s32, s32, s32, s32))&func_8021DEC4_5D9394)(arg0, 0xB4, 0, 0, 0) | 0x40000000 | 0x20000000);
    ((void (*)(void *, s32, f32, s32))&func_8021664C_5D1B1C)(arg0, 0, 1.0f, 1);     scale=D_08003EF0_6D9E40;render=arg1;
    M2C_FIELD(render,f32*,0x24)=scale;
    M2C_FIELD(render,f32*,0x20)=scale;
    M2C_FIELD(render,f32*,0x1C)=scale;

    ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))&func_8021B064_5D6534)(arg0, &D_08003D80_6D9CD0, 0);
    ((void (*)(s32, s32, s32))&func_8021B09C_5D656C)((s32) arg0, 0, 1);
}
