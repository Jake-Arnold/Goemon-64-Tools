typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
extern u8 func_800240DC_24CDC[];
#define call_func_80023D9C_2499C ((s32 (*)(s32))func_800240DC_24CDC)
extern u8 func_8003521C_35E1C[];
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 func_8021B73C_5D6C0C[];
#define call_func_802204AC_5DBA3C ((s32 (*)(void *,f32))func_8021B73C_5D6C0C)
extern M2C_UNK func_08000BD8_6C8DE8;
extern M2C_UNK func_08001260_6C9470;
extern M2C_UNK func_08001810_6C9A20;
extern M2C_UNK func_08001CC8_6C9ED8;

void func_08000AB0_6C8CC0(void *arg0, void *arg1) {
    u8 temp_v0;
    u8 temp_v1;

    if ((call_func_80023D9C_2499C(0x16C) == 0) && (M2C_FIELD(arg1, u8 *, 0x7d) & 2)) {
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) & 0xFEFFFFFF);
        if (M2C_FIELD(arg0, u8 *, 0xD0)++ >=4) {
            M2C_FIELD(arg0, u8 *, 0xD0) = 1U;
        }
        switch (M2C_FIELD(arg0, u8 *, 0xD0)) {                          /* irregular */
        case 1:
            call_func_80034E8C_35A8C(&func_08000BD8_6C8DE8);
            return;
        case 3:
            if (call_func_802204AC_5DBA3C(arg0,80.0f) != 0) {
                call_func_80034E8C_35A8C(&func_08001810_6C9A20);
                return;
            }
            call_func_80034E8C_35A8C(&func_08001260_6C9470);
            return;
        case 2:
            M2C_FIELD(arg0, s8 *, 0xD2) = 0;
            call_func_80034E8C_35A8C(&func_08001CC8_6C9ED8);
            break;
        }
    }
}
