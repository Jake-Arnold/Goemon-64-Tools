typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8000E630_F230(f32,u16,u8 *,u8 *);
void func_8003521C_35E1C(u8 *);
void func_801F7004_6223E4(void);

extern u8 func_801F3878_61EC58[];
void func_801F37F4_61EBD4(u8 *arg0, u8 *arg1) {


    func_801F7004_6223E4();
    M2C_FIELD(arg0, s32 *, 0x98) -= 2;
    if (M2C_FIELD(arg0, s32 *, 0x98) < 0xB5) {
        func_8003521C_35E1C(func_801F3878_61EC58);
    }
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) (M2C_FIELD(arg1, f32 *, 0xC) - 1.0f);
    func_8000E630_F230((f32) M2C_FIELD(arg0, s32 *, 0x98), M2C_FIELD(arg0, u16 *, 0x92), arg1 + 8, arg1 + 0x10);
}
