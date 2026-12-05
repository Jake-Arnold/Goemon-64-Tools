typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_80200684_62BA64(void*);                     /* extern */
M2C_UNK func_8020407C_62F45C(u8 *);               /* extern */
extern M2C_UNK D_8020AE68_636248;
extern M2C_UNK D_8020AF30_636310;
extern u8 *D_8020EED0_63A2B0;

void func_802008D0_62BCB0(u8 *arg0, u8 *arg1) {
    u8 *data=D_8020EED0_63A2B0+0x140;

    if (M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x2C8) & 2) {
        M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_8020AE68_636248;
    } else {
        M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_8020AF30_636310;
    }
    M2C_FIELD(arg0, s32 *, 0x7C)--;
    if ((M2C_FIELD(arg0, s32 *, 0x7C)<1) && (M2C_FIELD(data, u8 *, 0xE) == 0)) {
        func_80200684_62BA64(arg0);
        func_8020407C_62F45C(arg0);
    }
}
