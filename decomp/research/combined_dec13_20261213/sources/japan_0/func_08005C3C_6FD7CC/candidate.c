typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

extern u8 func_80023D9C_2499C[];
#define call_func_80023D9C_2499C ((s32 (*)(u16))func_80023D9C_2499C)
extern u8 func_80034B44_35744[];
#define call_func_80034B44_35744 ((void (*)())func_80034B44_35744)
extern u8 func_80034E8C_35A8C[];
#define call_func_80034E8C_35A8C ((void (*)(M2C_UNK *))func_80034E8C_35A8C)
extern u8 func_8003CF80_3DB80[];
#define call_func_8003CF80_3DB80 ((void (*)(M2C_UNK))func_8003CF80_3DB80)
extern u8 func_8003EE44_3FA44[];
#define call_func_8003EE44_3FA44 ((s32 (*)(void))func_8003EE44_3FA44)
extern u8 D_80162420_163020[];
extern void *D_80201514_5BD4E4;
extern u8 D_CF898[];
extern u8 D_CF899[];
extern M2C_UNK func_08004D14_6FC8A4;
extern s32 g_system_ptr;

void func_08005C3C_6FD7CC(void *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
    if (var_v0 == 1) {
        if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
            if (call_func_8003EE44_3FA44() == 0) {
                call_func_8003CF80_3DB80(0x2AD);
            }
            M2C_FIELD(arg0, u16 *, 0xDA) = 0U;
            var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
            goto block_5;
        }
    } else {
block_5:
        if (var_v0 == 7) {
            if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
                if (call_func_8003EE44_3FA44() == 0) {
                    call_func_8003CF80_3DB80(0x2AA);
                }
                M2C_FIELD(arg0, u16 *, 0xDA) = 0U;
                var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
                goto block_10;
            }
        } else {
block_10:
            if (var_v0 == 5) {
                if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
                    if (call_func_80023D9C_2499C(0x19CU) != 0) {
                        call_func_80034B44_35744();
                        return;
                    }
                    if (call_func_8003EE44_3FA44() == 0) {
                        call_func_8003CF80_3DB80(0xDC);
                    }
                    M2C_FIELD(arg0, u16 *, 0xDA) = 0U;
                    var_v0 = M2C_FIELD(arg0, u8 *, 0xD0);
                    goto block_17;
                }
            } else {
block_17:
                if (var_v0 == 9) {
                    if (M2C_FIELD(arg0, u16 *, 0xDA) != 0) {
                        *((u8 *)g_system_ptr + (u32)D_CF899) = 0;
                        M2C_FIELD(D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(D_80162420_163020, s32 *, 0xD4) | 1);
                        *((u8 *)g_system_ptr + (u32)D_CF898) = (s8) M2C_FIELD(arg0, u16 *, 0xD8);
                        call_func_80034E8C_35A8C(&func_08004D14_6FC8A4);
                    }
                } else if (var_v0 == 0xD) {
                    if (arg1 == M2C_FIELD(D_80201514_5BD4E4, s32 *, 0xA0)) {
                        *((u8 *)g_system_ptr + (u32)D_CF899) = 0;
                        M2C_FIELD(D_80162420_163020, s32 *, 0xD4) = (s32) (M2C_FIELD(D_80162420_163020, s32 *, 0xD4) | 1);
                        *((u8 *)g_system_ptr + (u32)D_CF898) = (s8) M2C_FIELD(arg0, u16 *, 0xD8);
                        call_func_80034E8C_35A8C(&func_08004D14_6FC8A4);
                    }
                } else if (call_func_80023D9C_2499C(M2C_FIELD(arg0, u16 *, 0xD4)) != 0) {
                    M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
                }
            }
        }
    }
}
