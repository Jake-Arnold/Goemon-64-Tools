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
typedef s32 M2C_UNK;
typedef void (*Callback)();
#define NULL ((void *)0)
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
typedef s64 M2C_UNK64;
#define M2C_FIELD(p,T,o) (*(T)((u8 *)(p)+(o)))
s32 func_8000E04C_EC4C(f32, f32, f32, f32);
M2C_UNK func_8000E3F0_EFF0(f32, s32, void *, void *);
s16 func_8000E7B4_F3B4(f32, f32, void *);
M2C_UNK func_80034E8C_35A8C(Callback);
M2C_UNK func_801D8738_6031B8(void *, M2C_UNK);
s32 func_801DB964_6063E4(void *, s32);
s32 func_801DBA50_6064D0(void *, M2C_UNK);
s32 func_801DBB3C_6065BC(void *, s32);
extern void func_80202D64_62D7E4();

void func_80202C30_62D6B0(u8 *arg0, u8 *arg1) {
    u8 count = 0;
    s32 temp_v0;

    func_801D8738_6031B8(arg1, 0x42A00000);
    M2C_FIELD(arg0, f32 *, 0x70) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x74) = 12.0f;
    count += func_801DB964_6063E4(arg0, M2C_FIELD(arg0, s32 *, 0x90));
    count += func_801DBA50_6064D0(arg0, 0x43FA0000);
    count += func_801DBB3C_6065BC(arg0, M2C_FIELD(arg0, s32 *, 0x94));
    M2C_FIELD(arg1, s16 *, 0x14) = 0;
    M2C_FIELD(arg1, s16 *, 0x16) = func_8000E7B4_F3B4(0.0f, 0.0f, arg1);
    M2C_FIELD(arg1, s16 *, 0x18) = 0;
    if (count == 3) {
        temp_v0 = func_8000E04C_EC4C(M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(arg1, f32 *, 0x10), 0.0f, 0.0f);
        M2C_FIELD(arg0, s32 *, 0x90) = temp_v0;
        func_8000E3F0_EFF0(400.0f, temp_v0 & 0xFFFF, arg1 + 8, arg1 + 0x14);
        if (M2C_FIELD(arg1, f32 *, 8) >= 0.0f) { M2C_FIELD(arg0, s32 *, 0x94) = 0x3FE; } else { M2C_FIELD(arg0, s32 *, 0x94) = 2; }
        M2C_FIELD(arg0, s32 *, 0x80) = 0x3C;
        func_80034E8C_35A8C(&func_80202D64_62D7E4);
    }
}
