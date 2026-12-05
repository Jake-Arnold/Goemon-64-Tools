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
extern char func_80023CF8_248F8;
#define call_func_80023CF8_248F8 ((M2C_UNK (*)(u16))&func_80023CF8_248F8)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *))&func_80034E8C_35A8C)
extern char func_8003CF80_3DB80;
#define call_func_8003CF80_3DB80 ((M2C_UNK (*)(M2C_UNK))&func_8003CF80_3DB80)
extern char func_8021CDBC_5D834C;
#define call_func_8021CDBC_5D834C ((M2C_UNK (*)(void *, M2C_UNK))&func_8021CDBC_5D834C)
extern char func_8021DB18_5D90A8;
#define call_func_8021DB18_5D90A8 ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK))&func_8021DB18_5D90A8)
extern char func_8021EF9C_5DA52C;
#define call_func_8021EF9C_5DA52C ((M2C_UNK (*)(void *))&func_8021EF9C_5DA52C)
extern M2C_UNK func_0800068C_6B39EC;

void func_080007D8_6B3B38(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x68) & 0x200) {
        call_func_8021CDBC_5D834C(arg0, 0);
        call_func_8003CF80_3DB80(0x6A);
        call_func_8021DB18_5D90A8(arg0, 0, 0, 0);
        call_func_8021EF9C_5DA52C(arg0);
        M2C_FIELD(arg0, s32 *, 0x60) = 0x1;
        call_func_80023CF8_248F8(M2C_FIELD(arg0, u16 *, 0xD0));
        temp_v0 = M2C_FIELD(arg0, void **, 0xE4);
        if (temp_v0 != NULL) {
            M2C_FIELD(temp_v0, s8 *, 0xD0) = 1;
        }
        call_func_80034E8C_35A8C(&func_0800068C_6B39EC);
    }
}
