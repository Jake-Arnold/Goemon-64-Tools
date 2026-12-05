/* Minimal preprocessed MIPS/IDO context. Unknown interfaces are not guessed. */
typedef signed char s8;
typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef long s32;
typedef unsigned long u32;
typedef long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;

#ifndef NULL
#define NULL ((void *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))


void func_80038BC8_397C8(s32);
void func_801DD6E0_5995F0(void *, s32);
s32 func_801E7DE8_5A3CF8(void *);
void func_801E8964_5A4874(void *, s32);
extern u8 D_800C7DBC[];
extern u8 D_8020B31C_5C722C[];
extern u8 D_8020B320_5C7230[];

void func_801E2264_59E174(void *arg0) {
    f32 temp_f0;
    f32 var_f2;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), f32 *, 0x48) = *(f32 *)D_8020B31C_5C722C;
    M2C_FIELD(M2C_FIELD(arg0,void **,0x5C),s16 *,0x30)=0x1;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    temp_f0 = *(f32 *)(D_800C7DBC + 0 + M2C_FIELD(arg0, u8 *, 0x90) * 0x18);
    if (temp_f0 < 0.0f) {
        var_f2 = -temp_f0;
    } else {
        var_f2 = temp_f0;
    }
    if (!((f64)var_f2 < *(f64 *)D_8020B320_5C7230)) {
        if (func_801E7DE8_5A3CF8(arg0) != 0) {
            func_80038BC8_397C8(0x25B);
        } else {
            func_801DD6E0_5995F0(arg0, 0x1E);
        }
    } else {
        func_801DD6E0_5995F0(arg0, 0x22);
    }
    func_801E8964_5A4874(arg0, 0x27);
}
