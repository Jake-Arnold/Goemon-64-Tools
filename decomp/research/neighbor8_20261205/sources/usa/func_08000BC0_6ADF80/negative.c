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
s32 func_08001228_6AE5E8(M2C_UNK);                  /* extern */
extern char func_80024670_25270;
#define call_func_80024670_25270 ((void * (*)())&func_80024670_25270)
extern char func_80035020_35C20;
#define call_func_80035020_35C20 ((M2C_UNK (*)())&func_80035020_35C20)
extern char func_8003521C_35E1C;
#define call_func_8003521C_35E1C ((M2C_UNK (*)(M2C_UNK *, void *))&func_8003521C_35E1C)
extern f32 D_08001400_6AE7C0;
extern f32 D_08001404_6AE7C4;
extern M2C_UNK func_08000A60_6ADE20;
extern M2C_UNK func_80024160_24D60;

void func_08000BC0_6ADF80(void *arg0, M2C_UNK arg1) {
void *temp_v0;
void *temp_a1;
void *sp1C;




    temp_v0 = call_func_80024670_25270();
    if (temp_v0 == NULL) {
        call_func_80035020_35C20();
        return;
    }
    M2C_FIELD(arg0, void **, 0xd4) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 6;
    M2C_FIELD(temp_v0, s32 *, 8) = 6;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x6E;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x6E;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x203;
    M2C_FIELD(temp_v0, s32 *, 0x30) = func_08001228_6AE5E8(0x6E);
    M2C_FIELD(temp_v0, f32 *, 0x38) = 5.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_08001400_6AE7C0;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_08001404_6AE7C4;
    temp_a1 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_a1, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_a1, f32 *, 0xC) = 10.0f;
    M2C_FIELD(temp_a1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_a1, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_08000A60_6ADE20;
    call_func_8003521C_35E1C(&func_80024160_24D60, temp_a1);
}
