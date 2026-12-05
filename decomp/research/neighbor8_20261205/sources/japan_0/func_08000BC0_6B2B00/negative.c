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
s32 func_08001228_6B3168(M2C_UNK);                  /* extern */
extern char func_80024330_24F30;
#define call_func_80024330_24F30 ((void * (*)())&func_80024330_24F30)
extern char func_80034C90_35890;
#define call_func_80034C90_35890 ((M2C_UNK (*)())&func_80034C90_35890)
extern char func_80034E8C_35A8C;
#define call_func_80034E8C_35A8C ((M2C_UNK (*)(M2C_UNK *, void *))&func_80034E8C_35A8C)
extern f32 D_08001400_6B3340;
extern f32 D_08001404_6B3344;
extern M2C_UNK func_08000A60_6B29A0;
extern M2C_UNK func_80023E20_24A20;

void func_08000BC0_6B2B00(void *arg0, M2C_UNK arg1) {
void *temp_v0;
void *temp_a1;
void *sp1C;




    temp_v0 = call_func_80024330_24F30();
    if (temp_v0 == NULL) {
        call_func_80034C90_35890();
        return;
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0x7;
    M2C_FIELD(temp_v0, s32 *, 8) = 6;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x6E;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x6E;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x203;
    M2C_FIELD(temp_v0, s32 *, 0x30) = func_08001228_6B3168(0x6E);
    M2C_FIELD(temp_v0, f32 *, 0x38) = 5.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_08001400_6B3340;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_08001404_6B3344;
    temp_a1 = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(temp_a1, f32 *, 8) = 0.0f;
    M2C_FIELD(temp_a1, f32 *, 0xC) = 10.0f;
    M2C_FIELD(temp_a1, f32 *, 0x10) = 0.0f;
    M2C_FIELD(temp_a1, s16 *, 0x14) = 0;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_08000A60_6B29A0;
    call_func_80034E8C_35A8C(&func_80023E20_24A20, temp_a1);
}
