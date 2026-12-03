#include "m2c_types.h"
extern u8 *g_system_ptr; extern s16 D_3ADD2; void func_800343A4_34FA4(void);void func_8000339C_3F9C(void); void func_801D0C7C_5FB6FC(void){u8*p;u8*q;func_800343A4_34FA4();p=g_system_ptr;q=p+0x38000;if(*(u16*)(q+0x307c)&0x1000){func_8000339C_3F9C();p=g_system_ptr;q=p+0x38000;} *(s16*)((u32)&D_3ADD2+(u32)p)=*(u16*)(q+0x2dd2)+1;
    *(volatile s32 *)0x80000000 = 1;
}
