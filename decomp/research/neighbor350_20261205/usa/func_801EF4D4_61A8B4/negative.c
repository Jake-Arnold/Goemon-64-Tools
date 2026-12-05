typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8003521C_35E1C(void *);
void func_801D31CC_5FE5AC(void *, void *);
void func_801D326C_5FE64C(void *, f32);
void func_801D600C_6013EC(void *);
void func_801F76D0_622AB0(void *);
extern u8 D_8020B260_636640[];
extern u8 *D_8020EED0_63A2B0;
extern u8 func_801EF580_61A960[];
void func_801EF4D4_61A8B4(u8 *arg0, u8 *arg1) {

    func_801F76D0_622AB0(arg0);
    func_801D326C_5FE64C(arg0, 40.0f);
    func_801D600C_6013EC(arg0);
if (D_8020EED0_63A2B0[0x2C1] == 3) {
        func_801D31CC_5FE5AC(arg0, D_8020B260_636640);
        M2C_FIELD(arg1, f32 *, 8) = 0.0f;
        M2C_FIELD(arg1, f32 *, 0xC) = -500.0f;
        M2C_FIELD(arg1, f32 *, 0x10) = -500.0f;
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 5.0f;
        func_8003521C_35E1C(func_801EF580_61A960);
    }
}
