#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
s32 func_801CD504_63C354(u8 *);                   /* extern */
M2C_UNK func_801CD634_63C484(u8 *, u8 *);       /* extern */
M2C_UNK func_801CD780_63C5D0(f32, u8 *);          /* extern */
M2C_UNK func_801D2B90_6419E0(u8 *, u8 *);       /* extern */
extern void (*D_801E8B00_657950[])();
extern M2C_UNK func_801D4C88_643AD8;

void func_801D4A78_6438C8(u8 *arg0, u8 *arg1) {
    f32 var_f0;s32 angle;

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, u8 *, 0x9C) = 0U;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(&func_801D4C88_643AD8);
        return;
    }
    D_801E8B00_657950[M2C_FIELD(arg0, u8 *, 0x9C)](arg0);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x64) + -4.0);
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D2B90_6419E0(arg0, arg1);
        return;
    }
    angle=M2C_FIELD(arg1, u16 *, 0x16)+(M2C_FIELD(arg0, s32 *, 0xA0)*15/1000);M2C_FIELD(arg1,u16 *,0x16)=angle & 1023;
    var_f0 = (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x28) + 1.0);
    if (var_f0 >= 19.0f) {
        do {
            var_f0 -= 19.0f;
        } while (var_f0 >= 19.0f);
    }
    M2C_FIELD(arg1, f32 *, 0x28) = var_f0;
    func_801CD634_63C484(arg0, arg1);
    func_801CD780_63C5D0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
