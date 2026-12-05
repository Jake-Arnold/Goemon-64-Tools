#ifndef JP_M2C_TYPES_H
#define JP_M2C_TYPES_H
typedef float f32; typedef double f64; typedef signed int M2C_UNK; typedef signed char M2C_UNK8; typedef signed short M2C_UNK16; typedef signed int M2C_UNK32; typedef signed long long M2C_UNK64; typedef signed char s8; typedef unsigned char u8; typedef signed short s16; typedef unsigned short u16; typedef signed int s32; typedef unsigned int u32; typedef long long s64; typedef unsigned long long u64;
#define M2C_FIELD(expr,type_ptr,offset) (*(type_ptr)((s8*)(expr)+(offset)))
#endif
#ifndef NULL
#define NULL ((void *)0)
#endif

void func_8000EC04_F804(f32,f32,f32,f32,f32,f32,u8 *,u8 *);
f32 func_8000ED00_F900(s32, u8 *);
void func_8003521C_35E1C(u8 *);
void func_801D3018_5FE3F8(u8 *,f32);
void func_801D31CC_5FE5AC(u8 *,u8 *);
void func_801D46B8_5FFA98(f32,f32,f32,u8 *,s32);
void func_801D614C_60152C(u8 *);
void func_801F703C_62241C(void);
void func_801F76D0_622AB0(u8 *);

extern u8 func_801F3FC0_61F3A0[];
extern M2C_UNK D_8020B270_636650;
extern f32 D_8020E678_639A58;
extern f32 D_8020E67C_639A5C;
extern u8 *D_8020EED0_63A2B0;

void func_801F3EB8_61F298(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    func_801D3018_5FE3F8(arg1, 40.0f);
    func_801F76D0_622AB0(arg0);
    func_801D46B8_5FFA98(M2C_FIELD(arg0, f32 *, 0x94), 0.0f, M2C_FIELD(arg0, f32 *, 0x94), arg0, 0x20);
    func_801D614C_60152C(arg0);
    func_8000EC04_F804(M2C_FIELD(arg0, f32 *, 0x70), M2C_FIELD(arg0, f32 *, 0x74), M2C_FIELD(arg0, f32 *, 0x78), 0.0f, 0.0f, 0.0f, arg1 + 0x14, arg1 + 0x16);
    temp_f0 = func_8000ED00_F900(M2C_FIELD(D_8020EED0_63A2B0, s32 *, 0x1CC), arg0);
    if ((temp_f0 < D_8020E678_639A58) && (D_8020E67C_639A5C < temp_f0)) {
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x74) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x70) = 0.0f;
        func_801F703C_62241C();
        func_801D31CC_5FE5AC(arg0, &D_8020B270_636650);
        func_8003521C_35E1C(func_801F3FC0_61F3A0);
    }
}
