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
typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base,type,offset) (*(type)((s8 *)(base)+(offset)))
#define M2C_UNALIGNED32(x) (x)
#define M2C_BITWISE(type,x) ((type)(x))
#define NULL ((void *)0)
f32 func_80003D40_4940(u16);                        /* extern */
f32 func_80003DD0_49D0(u16);                        /* extern */
M2C_UNK func_8000F1E0_FDE0(M2C_UNK, M2C_UNK *, void *, M2C_UNK); /* extern */
M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void *func_8021BF18_5D74A8(void *, M2C_UNK *, M2C_UNK); /* extern */
u16 func_8021FB40_5DB0D0(f32, f32);                 /* extern */
extern void *D_8020151C_5BD4EC;
extern M2C_UNK D_802119E0_5CD9B0;
extern M2C_UNK func_802184A4_5D3A34;
extern M2C_UNK func_802188B8_5D3E48;

void func_80218354_5D38E4(void *arg0, void *arg1) {
    f32 temp_f0;
    void *temp_v0;
    void *temp_v1;

    M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) | 0x02800300);
    M2C_FIELD(arg0, s16 *, 0x96) = 0xE1;
    M2C_FIELD(arg1, u16 *, 0x16) = ((u16 (*)(f32, f32))func_8021FB40_5DB0D0)(M2C_FIELD(D_8020151C_5BD4EC, f32 *, 8) - M2C_FIELD(arg1, f32 *, 8), M2C_FIELD(D_8020151C_5BD4EC, f32 *, 0x10) - M2C_FIELD(arg1, f32 *, 0x10));
    M2C_FIELD(arg0, s8 *, 0x75) = 0xA;
    M2C_FIELD(arg0, f32 *, 0x7C) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0xD8) = 2.0f;
    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (((f32 (*)(u16))func_80003D40_4940)(M2C_FIELD(arg1, u16 *, 0x16)) * -1.0f);
    M2C_FIELD(arg0, f32 *, 0x80) = (f32) (((f32 (*)(u16))func_80003DD0_49D0)(M2C_FIELD(arg1, u16 *, 0x16)) * -1.0f);
    ((M2C_UNK (*)(M2C_UNK, M2C_UNK *, void *, M2C_UNK))func_8000F1E0_FDE0)(0x107, &D_802119E0_5CD9B0, arg1, 0x43C80000);
    temp_v0 = ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_8021BF18_5D74A8)(arg0, &func_802188B8_5D3E48, 8);
    if (temp_v0 != NULL) {
        temp_v1 = M2C_FIELD(temp_v0, void **, 0x18);
        temp_f0 = M2C_FIELD(arg1, f32 *, 0x1C);
        M2C_FIELD(temp_v1, f32 *, 0x24) = temp_f0;
        M2C_FIELD(temp_v1, f32 *, 0x20) = temp_f0;
        M2C_FIELD(temp_v1, f32 *, 0x1C) = temp_f0;
        M2C_FIELD(arg0, void **, 0xD4) = temp_v0;
    }
    M2C_FIELD(arg0, f32 *, 0xD0) = (f32) M2C_FIELD(arg1, f32 *, 0x1C);     M2C_FIELD(arg0, s16 *, 0x8A) = 0x60;
    M2C_FIELD(arg0, s32 *, 0x64) = (s32) (M2C_FIELD(arg0, s32 *, 0x64) | 2);
    func_80034E8C_35A8C(&func_802184A4_5D3A34);
}
