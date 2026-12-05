typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
typedef struct {u8 opaque[0x8a];u16 timer;} Obj;
extern char func_80034ED4_35AD4;
extern char func_80218DA8_5D4278;
void func_08001EBC_6E105C(void *arg0, void *arg1) {
    u32 temp_v0;

    ((void (*)(void *,s32,s32,s32))&func_80218DA8_5D4278)(arg0, 0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x50) = 0;
    M2C_FIELD(arg0, f32 *, 0x80) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x7C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
    M2C_FIELD(arg1, s16 *, 0x16) = 0x80;
if ((temp_v0=((Obj*)arg0)->timer--) == 0) {
        ((void (*)(void))&func_80034ED4_35AD4)();
    }
}
