typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
void func_8003521C_35E1C(void *);
void func_801D3018_5FE3F8(void *,f32);
void func_801D3B18_5FEEF8(void *,f32,s32);
s32 func_801D3F00_5FF2E0(void *,u16,s32);
s32 func_801D6B14_601EF4(void *,f32);
s32 func_801D6B50_601F30(void *,f32);
s32 func_801D6B8C_601F6C(void *,f32);
void func_801FC3FC_6277DC(void *);
void func_801FDF50_629330(void *);
extern char func_801FDA20_628E00[];
extern void *D_8020EF40_63A320;

void func_801FDD84_629164(void *arg0, void *arg1) {
    u8 sp27;
    s32 temp_t9;

    func_801D3018_5FE3F8(arg1, 80.0f);
    func_801D3B18_5FEEF8(arg0, 80.0f, 4);
    func_801D3F00_5FF2E0(arg0, 0U, 6);
    func_801FDF50_629330(arg0);
    sp27 = func_801D6B14_601EF4(arg0, 0.3f);
    sp27 += func_801D6B50_601F30(arg0, 0.3f);
    sp27 += func_801D6B8C_601F6C(arg0, 0.3f);
    if (sp27==4) {
        if (--M2C_FIELD(arg0, s32 *, 0x98) == 0) {
            func_801FC3FC_6277DC(arg0);
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x78) = -14.0f;
        func_801D3018_5FE3F8(arg1, 80.0f);
        M2C_FIELD(D_8020EF40_63A320, s8 *, 0x815) = 0;
        func_8003521C_35E1C(func_801FDA20_628E00);
    }
}
