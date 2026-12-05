typedef signed char s8;typedef unsigned char u8;typedef signed short s16;typedef unsigned short u16;typedef signed int s32;typedef unsigned int u32;typedef signed long long s64;typedef unsigned long long u64;typedef float f32;typedef double f64;typedef int M2C_UNK;typedef s32 M2C_UNK32;typedef s16 M2C_UNK16;typedef s8 M2C_UNK8;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#ifndef NULL
#define NULL ((void*)0)
#endif
M2C_UNK func_801F8670_5B4580(u8 *, u16, u16, u8 *); /* extern */

void func_802242DC_68DCBC(u8 *arg0, M2C_UNK arg1) {
    s16 temp_v1;
    u8 temp_v0;
    u8 *temp_a0;
    u8 *temp_v0_2;

    temp_v0_2 = arg0 + 0x5C;
    temp_v0 = M2C_FIELD(temp_v0_2, u8 *, 1);
    switch (temp_v0) {                              /* irregular */
    case 0:
        temp_v1 = M2C_FIELD(temp_v0_2, s16 *, 2);
        if (temp_v1 > 1) {
            M2C_FIELD(temp_v0_2, s16 *, 2) = (s16) (temp_v1 - 1);
            M2C_FIELD(temp_v0_2, f32 *, 8) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0xC) + M2C_FIELD(temp_v0_2, f32 *, 8));
            M2C_FIELD(temp_v0_2, f32 *, 0x14) = (f32) (M2C_FIELD(temp_v0_2, f32 *, 0x18) + M2C_FIELD(temp_v0_2, f32 *, 0x14));
        }
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x20), f32 *, 0x14) = (f32) M2C_FIELD(temp_v0_2, f32 *, 8);
        M2C_FIELD(M2C_FIELD(temp_v0_2, u8 **, 0x20), f32 *, 0x18) = (f32) M2C_FIELD(temp_v0_2, f32 *, 0x14);
        return;
    case 1:
        temp_a0 = M2C_FIELD(arg0, u8 **, 0x7C);
        func_801F8670_5B4580(temp_a0, M2C_FIELD(temp_a0, u16 *, 0x10), M2C_FIELD(temp_a0, u16 *, 0x12), arg0);
        return;
    }
}
