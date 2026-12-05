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

s32 func_8000DBF0_E7F0(void *, s32, M2C_UNK *, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
void *func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK);      /* extern */
extern M2C_UNK D_802149C0_69C3C0;
extern f32 D_80215144_69CB44;
extern u8 func_080008BC_6ACE0C[];
extern M2C_UNK func_80211444_698E44;

void *func_80211740_699140(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {

    void *temp_v0;

     f32 scale;
    f32 x,y,z;
    temp_v0 = func_80034E08_35A08(arg0, &func_80211444_698E44, 0);
x=arg1;y=arg2;z=arg3;
    if (temp_v0 == NULL) {
        return NULL;
    }
    scale = D_80215144_69CB44;
    M2C_FIELD(temp_v0, f32 *, 0x70) = z;
    M2C_FIELD(temp_v0, f32 *, 0x6c) = y;
    M2C_FIELD(temp_v0, f32 *, 0x68) = x;

    M2C_FIELD(temp_v0, s32 *, 0x7c) = func_8000DBF0_E7F0(temp_v0, (s32)(func_080008BC_6ACE0C + 0x80) + 0x10000000, &D_802149C0_69C3C0, arg1, arg2, arg3, 0, 0, 0, scale, scale, scale, 0x4e1, 0);
    return temp_v0;
}
