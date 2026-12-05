typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_08002540_703640(void *);               /* extern */
M2C_UNK func_080029CC_703ACC(void *);       /* extern */
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *, void *))func_8003521C_35E1C)
extern M2C_UNK func_08002F8C_70408C;

void func_0800316C_70426C(void *arg0, M2C_UNK arg1) {
    u16 temp_v0;

    if (M2C_FIELD(arg0,u16 *,0x8e)-- == 0) {
        M2C_FIELD(arg0, s16 *, 0xDE) = 0;
        call_func_80034E8C_35A8C(&func_08002F8C_70408C, arg0);
    }
    func_080029CC_703ACC(arg0);
    func_08002540_703640(arg0);
}
