#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000E39C_EF9C(f32,f32,f32,f32,u8 *);
void func_8000E630_F230(f32,u16,u8 *,u8 *);
void func_8000EC04_F804(f32,f32,f32,f32,f32,f32,u8 *,u8 *);
void func_8003521C_35E1C(u8 *);
void func_801D2EE4_5FE2C4(u8 *,u8 *);
M2C_UNK func_801FFE34_62B214();
extern char func_801FDC84_629064[];
extern M2C_UNK D_8020B430_636810;
extern f64 D_8020EAA8_639E88;
extern u8 *D_8020EF40_63A320;

void func_801FDB70_628F50(u8 *arg0, u8 *arg1) {
    s32 temp_t1;

    M2C_FIELD(arg0, s32 *, 0x94) = (s32) ((M2C_FIELD(arg0, s32 *, 0x90) + M2C_FIELD(arg0, s32 *, 0x94)) & 0x3FF);
    func_8000E630_F230(-2000.0f, M2C_FIELD(arg0, u16 *, 0x92), arg1 + 8, arg1 + 0x10);
    M2C_FIELD(arg1, f32 *, 0xC) = 0.0f;
    M2C_FIELD(arg0, s32 *, 0x7C) -= 1;
    if (M2C_FIELD(arg0, s32 *, 0x7C) <= 0) {
        func_8000E39C_EF9C(20.0f, 0.0f, (f32) ((f64) M2C_FIELD(arg1, f32 *, 0x20) * D_8020EAA8_639E88), 0.0f, arg0);
        func_8000EC04_F804(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
        M2C_FIELD(arg1, s8 *, 0x64) = 0;
        func_801FFE34_62B214();
        func_801D2EE4_5FE2C4(arg1, &D_8020B430_636810);
        M2C_FIELD(D_8020EF40_63A320, s8 *, 0x816) = 1;
        func_8003521C_35E1C(func_801FDC84_629064);
    }
}
