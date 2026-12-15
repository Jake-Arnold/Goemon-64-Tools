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
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
void func_8000F1E0_FDE0(s32, u8 *, u8 *, f32);
void func_80034E8C_35A8C(void (*)(u8 *, u8 *));
s32 func_8021E548_5D9AD8(u8 *, s32);
extern u8 D_802119E0_5CD9B0;
extern void func_08002490_6E0C20(u8 *, u8 *);

void func_080022B0_6E0A40(u8 *arg0, u8 *arg1) {
    f32 temp_f0;

    temp_f0 = FIELD(arg1, f32 *, 0x28);
    if (!(temp_f0 < 8.0f)) {
        if ((temp_f0 >= 8.0f) && (temp_f0 < 9.0f)) {
            if ((s32) FIELD(arg1, u16 *, 0x7E) >= 2) {
                FIELD(arg1, u16 *, 0x7E) *= 0.75;
            }
        } else {
            FIELD(arg1, u16 *, 0x7E) = 0x80U;
            FIELD(arg1, s8 *, 0x7C) = 2;
            if ((FIELD(arg0, u16 *, 0x8A)++ >= (s32) FIELD(arg0, u16 *, 0xDA)) && ((*func_8021E548_5D9AD8)(arg0, 0x10) == 0)) {
                FIELD(arg1, s8 *, 0x7C) = 4;
                FIELD(arg0, f32 *, 0xD4) = (f32) FIELD(arg1, u16 *, 0x7E);
                (*func_8000F1E0_FDE0)(0x214, &D_802119E0_5CD9B0, arg1, 400.0f);
                (*func_80034E8C_35A8C)(&func_08002490_6E0C20);
            }
        }
    }
}
