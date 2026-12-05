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

extern char func_801FF30C_5BB2DC;
#define CALL_func_801FF30C_5BB2DC ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, void *))&func_801FF30C_5BB2DC)
extern char func_80222454_5DD9E4;
#define CALL_func_80222454_5DD9E4 ((M2C_UNK (*)(M2C_UNK, M2C_UNK, M2C_UNK, void *))&func_80222454_5DD9E4)
extern u8 D_3ADCE[];
extern s32 g_system_ptr;
extern u16 D_80162420_163020;

void func_0800A57C_6C22FC(void *arg0) {
    s32 temp_hi;
    s32 temp_t9;
    s32 var_v0;

    var_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
    if (var_v0 & 0x80000000) {
        if (var_v0 & 0x04000000) {
            temp_t9 = (s32) *(u16*)(D_3ADCE+g_system_ptr) % 2;
            if (temp_t9 == 0) {
                CALL_func_80222454_5DD9E4(0xFF, 0, 0, arg0);
                var_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
            }
            else if (temp_t9 == 1) {
                CALL_func_80222454_5DD9E4(0, 0, 0, arg0);
                var_v0 = M2C_FIELD(arg0, s32 *, 0xE8);
            }
        }
        if (var_v0 & 0x08000000) {
            temp_hi = (s32) D_80162420_163020 % 6;
            if (temp_hi < 3) {
                CALL_func_801FF30C_5BB2DC(0x20, 0x20, 0x80, arg0);
                return;
            }
            if (temp_hi < 6) {
                CALL_func_801FF30C_5BB2DC(0, 0, 0xFF, arg0);
            }
        }
    }
}
