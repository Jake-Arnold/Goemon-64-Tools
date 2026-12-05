typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_8000F420_10020[];
#define call_func_8000F1E0_FDE0 ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F420_10020)
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(M2C_UNK))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_802197D8_5D4CA8[];
#define call_func_8021E548_5D9AD8 ((s32 (*)(void *, s32))func_802197D8_5D4CA8)
extern M2C_UNK D_8020CBF0_5C8B00;
extern M2C_UNK func_0800195C_6C9B6C;

void func_080018B4_6C9AC4(s32 arg0, void *arg1) {
    if ((call_func_80023D9C_2499C(0x16C) == 0) && !(M2C_FIELD(arg1, f32 *, 0x2c) > 4.0f)) {
        M2C_FIELD(arg1, s16 *, 0x7E) = 0;
        if (call_func_8021E548_5D9AD8(arg0, 0x10) == 0) {
            M2C_FIELD(arg1, s16 *, 0x7E) = 0x40;
            call_func_8000F1E0_FDE0(0x271, &D_8020CBF0_5C8B00, arg1, 0x44960000);
            call_func_80034E8C_35A8C(&func_0800195C_6C9B6C);
        }
    }
}
