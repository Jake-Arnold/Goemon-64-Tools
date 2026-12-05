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
s32 func_080016A8_6D0788();                         /* extern */
extern char func_802171A8_5D2678;
#define call_func_802171A8_5D2678 ((s32 (*)(void *, M2C_UNK *, M2C_UNK))&func_802171A8_5D2678)
extern char func_802192B4_5D4784;
#define call_func_802192B4_5D4784 ((s32 (*)(M2C_UNK))&func_802192B4_5D4784)
extern char func_80219E08_5D52D8;
#define call_func_80219E08_5D52D8 ((M2C_UNK (*)(s32, f32))&func_80219E08_5D52D8)
extern char func_8021B09C_5D656C;
#define call_func_8021B09C_5D656C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))&func_8021B09C_5D656C)
extern char func_8021BB04_5D6FD4;
#define call_func_8021BB04_5D6FD4 ((s32 (*)(void *, f32, f32, M2C_UNK))&func_8021BB04_5D6FD4)
extern M2C_UNK func_80212088_5CD558;

void func_08001D7C_6D0E5C(void *arg0, M2C_UNK arg1) {
    s32 temp_v0_2;
    s32 sp1C;
    u16 temp_v0;

    if ((func_080016A8_6D0788() == 0x4) && (call_func_8021BB04_5D6FD4(arg0, (f32) M2C_FIELD(arg0, s16 *, 0xA0), (f32) M2C_FIELD(arg0, s16 *, 0xA2), 0x40000000) == 0)) {
        temp_v0 = M2C_FIELD(arg0, u16 *, 0x94);
        if ((temp_v0 & 0x20) || (temp_v0 & 0x40) || (temp_v0 & 0x80)) {
            M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) | 2);
            temp_v0_2 = call_func_802171A8_5D2678(arg0, &func_80212088_5CD558, 8);
            if (temp_v0_2 != 0) {
                sp1C = temp_v0_2;
                call_func_80219E08_5D52D8(sp1C, (f32) (((f64) (f32) call_func_802192B4_5D4784(5) / 10.0) + 2.0));
            }
        } else {
            call_func_8021B09C_5D656C(arg0, 0, 1);
        }
    }
}
