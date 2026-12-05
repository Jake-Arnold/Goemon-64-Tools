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



extern char func_80220B5C_5DC0EC;
#define call_func_80220B5C_5DC0EC ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_80220B5C_5DC0EC)
extern char func_802257D0_5E0D60;
#define call_func_802257D0_5E0D60 ((M2C_UNK (*)(M2C_UNK, u8, u8, u8, s32, M2C_UNK *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))&func_802257D0_5E0D60)
extern M2C_UNK D_80073A08;
extern M2C_UNK D_80073A28;
extern M2C_UNK D_80073A48;
extern M2C_UNK D_80073A68;
extern M2C_UNK D_80073A88;

void func_0800056C_717A0C(void *arg0, s32 arg1) {
    u16 temp_v0;

    if (M2C_FIELD(arg0, u16 *, 0xEA) & 0x200) {
        call_func_80220B5C_5DC0EC(arg0, 0x3CA3D70A, 0x40A00000);
    }
    temp_v0 = M2C_FIELD(arg0, u16 *, 0xB0);
    if (temp_v0 & 0x800) {
        call_func_802257D0_5E0D60(2, M2C_FIELD(arg0, u8 *, 0xAC), M2C_FIELD(arg0, u8 *, 0xAD), M2C_FIELD(arg0, u8 *, 0xAE), (s32) M2C_FIELD(arg0, u8 *, 0xED), &D_80073A08, arg1, (s32) M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), (s32) M2C_FIELD(arg0, u8 *, 0xE6), (s32) M2C_FIELD(arg0, u8 *, 0xE7), (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
        return;
    }
    if (temp_v0 & 0x1000) {
        call_func_802257D0_5E0D60(2, M2C_FIELD(arg0, u8 *, 0xAC), M2C_FIELD(arg0, u8 *, 0xAD), M2C_FIELD(arg0, u8 *, 0xAE), (s32) M2C_FIELD(arg0, u8 *, 0xED), &D_80073A28, arg1, (s32) M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), (s32) M2C_FIELD(arg0, u8 *, 0xE6), (s32) M2C_FIELD(arg0, u8 *, 0xE7), (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
        return;
    }
    if (temp_v0 & 0x2000) {
        call_func_802257D0_5E0D60(2, M2C_FIELD(arg0, u8 *, 0xAC), M2C_FIELD(arg0, u8 *, 0xAD), M2C_FIELD(arg0, u8 *, 0xAE), (s32) M2C_FIELD(arg0, u8 *, 0xED), &D_80073A48, arg1, (s32) M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), (s32) M2C_FIELD(arg0, u8 *, 0xE6), (s32) M2C_FIELD(arg0, u8 *, 0xE7), (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
        return;
    }
    if (temp_v0 & 0x8000) {
        call_func_802257D0_5E0D60(2, M2C_FIELD(arg0, u8 *, 0xAC), M2C_FIELD(arg0, u8 *, 0xAD), M2C_FIELD(arg0, u8 *, 0xAE), (s32) M2C_FIELD(arg0, u8 *, 0xED), &D_80073A68, arg1, (s32) M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), (s32) M2C_FIELD(arg0, u8 *, 0xE6), (s32) M2C_FIELD(arg0, u8 *, 0xE7), (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
        return;
    }
    call_func_802257D0_5E0D60(1, M2C_FIELD(arg0, u8 *, 0xAC), M2C_FIELD(arg0, u8 *, 0xAD), M2C_FIELD(arg0, u8 *, 0xAE), (s32) M2C_FIELD(arg0, u8 *, 0xED), &D_80073A88, arg1, (s32) M2C_FIELD(arg0, u8 *, 0xE8), M2C_FIELD(arg0, s32 *, 0xB4), 0, 2, (s32) M2C_FIELD(arg0, u8 *, 0xDC), (s32) M2C_FIELD(arg0, u8 *, 0xDD), (s32) M2C_FIELD(arg0, u8 *, 0xE4), (s32) M2C_FIELD(arg0, u8 *, 0xE5), (s32) M2C_FIELD(arg0, u8 *, 0xE6), (s32) M2C_FIELD(arg0, u8 *, 0xE7), (s32) M2C_FIELD(arg0, u8 *, 0xEE), (s32) M2C_FIELD(arg0, u8 *, 0xEF), (s32) M2C_FIELD(arg0, u8 *, 0xE2), (s32) M2C_FIELD(arg0, u8 *, 0xE3), 0, 0);
}
