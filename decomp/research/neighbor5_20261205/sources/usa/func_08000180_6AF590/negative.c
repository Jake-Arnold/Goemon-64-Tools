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
#define NULL ((u8 *)0)
#endif
typedef int M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,t,d) (*(t)((char*)(p)+(d)))



M2C_UNK func_08000394_6AF7A4(u8 *);               /* extern */
M2C_UNK func_08000490_6AF8A0(u8 *);               /* extern */
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *))&func_8003521C_35E1C)
extern char func_8021B988_5D6E58;
#define call_func_8021B988_5D6E58 ((s32 (*)(u8 *, s32, s32, s32, f32))&func_8021B988_5D6E58)
extern char func_8022255C_5DDA2C;
#define call_func_8022255C_5DDA2C ((M2C_UNK (*)(s32, M2C_UNK, M2C_UNK, M2C_UNK, u8 *, u8 *, u8 *))&func_8022255C_5DDA2C)
extern s32 D_801C7920_1C8520;
extern s32 D_801C792C_1C852C;
extern s32 D_801FC628_5B8538;
extern M2C_UNK func_08000274_6AF684;
extern M2C_UNK func_08000320_6AF730;

void func_08000180_6AF590(u8 *arg0, M2C_UNK arg1) {
    if ((D_801C7920_1C8520 == 0) || (D_801C792C_1C852C != M2C_FIELD(arg0, u8 *, 0xdf))) {
        call_func_8003521C_35E1C(&func_08000274_6AF684);
    }
    call_func_8022255C_5DDA2C(D_801FC628_5B8538, 0xC1200000, 0xC0A00000, 0xC1F00000, arg0 + 0xC0, arg0 + 0xC4, arg0 + 0xC8);
    func_08000394_6AF7A4(arg0);
    func_08000490_6AF8A0(arg0);
    if (call_func_8021B988_5D6E58(arg0, M2C_FIELD(arg0, s32 *, 0xC0), M2C_FIELD(arg0, s32 *, 0xC4), M2C_FIELD(arg0, s32 *, 0xC8), 4.0f) == 0) {
        call_func_8003521C_35E1C(&func_08000320_6AF730);
        M2C_FIELD(arg0, M2C_UNK (**)(u8 *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x18));
    }
}
