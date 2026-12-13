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
typedef int M2C_UNK;
typedef int M2C_UNK32;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
void *func_8000D9B0_E5B0(void *, M2C_UNK, M2C_UNK, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
s32 func_800143D0_14FD0(void *, M2C_UNK, M2C_UNK);  /* extern */
void *func_80024330_24F30();                        /* extern */
M2C_UNK func_80034794_35394(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_80034C90_35890();                      /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
extern f32 D_80212950_63D3D0;
extern f32 D_80212954_63D3D4;
extern f32 D_80212958_63D3D8;
extern u8 func_08004708_6BC488;
extern M2C_UNK func_80023E20_24A20;
extern M2C_UNK func_801D6474_600EF4;
extern M2C_UNK func_801D6814_601294;

void func_801D66C0_601140(void *arg0, M2C_UNK arg1) {
    volatile u32 reject_control = 1;
    void *temp_v0;
    f32 scale;

    temp_v0 = func_80024330_24F30();
    if (temp_v0 == NULL) {
        func_80034C90_35890();
        return;
    }
    M2C_FIELD(arg0, void **, 0xD0) = temp_v0;
    M2C_FIELD(temp_v0, s32 *, 4) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 8) = 0xF;
    M2C_FIELD(temp_v0, s32 *, 0xC) = 0x7D0;
    M2C_FIELD(temp_v0, s32 *, 0x10) = 0x7D0;
    M2C_FIELD(temp_v0, s32 *, 0) = 0x5642;
    {s32 token = func_800143D0_14FD0(&func_08004708_6BC488 + 0x18, 0x4B4, 0x7D0);
    scale = D_80212950_63D3D0; M2C_FIELD(temp_v0, s32 *, 0x30) = token;}
    M2C_FIELD(temp_v0, f32 *, 0x38) = 5.0f;
    M2C_FIELD(temp_v0, f32 *, 0x14) = (f32) D_80212954_63D3D4;
    M2C_FIELD(temp_v0, f32 *, 0x18) = (f32) D_80212958_63D3D8;
    M2C_FIELD(temp_v0, u8 *, 0x24) = 0x20;
    M2C_FIELD(temp_v0, u8 *, 0x25) = 0x20;
    M2C_FIELD(temp_v0, u8 *, 0x26) = 0xFF;
    M2C_FIELD(temp_v0, u8 *, 0x27) = 0xC0;
    M2C_FIELD(func_8000D9B0_E5B0(arg0, 0, 0, 0.0f, -30.0f, -640.0f, 0, 0, 0, scale, scale, scale, 0, 0), s8 *, 5) = 6;
    M2C_FIELD(arg0, s16 *, 0x8A) = 0;
    M2C_FIELD(temp_v0, s32 *, 0x1C) = 0;
    M2C_FIELD(temp_v0, M2C_UNK **, 0x20) = &func_801D6474_600EF4;
    func_80034E8C_35A8C(&func_80023E20_24A20);
    func_80034794_35394(&func_801D6814_601294, 0);
}
