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
M2C_UNK func_080034B4_716424();                     /* extern */
M2C_UNK func_08003544_7164B4(void *, void *, s32);  /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
void *func_80216838_5D1D08(void *, M2C_UNK, f32, M2C_UNK); /* extern */
extern f32 D_08003F08_716E78;
extern f32 D_08003F0C_716E7C;
extern M2C_UNK func_080032C4_716234;

void func_0800319C_71610C(void *arg0, M2C_UNK arg1) {
    f32 temp_f20;
    f32 temp_f22;
    s32 var_s1;
    void *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x60) = 0x21;
    M2C_FIELD(arg0, s32 *, 0x64) = 2;
    M2C_FIELD(arg0, s16 *, 0x5E) = 0x28A;
    M2C_FIELD(arg0, u16 *, 0xD0) = (u16) M2C_FIELD(arg0, u16 *, 0xD0);
    M2C_FIELD(arg0, u16 *, 0xD2) = (u16) M2C_FIELD(arg0, u16 *, 0xD2);
    M2C_FIELD(arg0, u16 *, 0xD4) = M2C_FIELD(arg0, u16 *, 0xD4);
    M2C_FIELD(arg0, u16 *, 0xD6) = M2C_FIELD(arg0, u16 *, 0xD4);
    func_080034B4_716424(arg0);     temp_f22 = D_08003F08_716E78;     temp_f20 = D_08003F0C_716E7C;     var_s1 = 0;     do {         temp_v0 = ((void * (*)(void *, M2C_UNK, f32, M2C_UNK))func_80216838_5D1D08)(arg0, 0, temp_f22, 1);
        if (temp_v0 != NULL) {
            func_08003544_7164B4(arg0, temp_v0, var_s1);
            M2C_FIELD(temp_v0, s16 *, 0x16) = (s16) ((var_s1 * 0x30) & 0x3FF);
            M2C_FIELD(temp_v0, f32 *, 0x24) = temp_f20;
            M2C_FIELD(temp_v0, f32 *, 0x20) = temp_f20;
            M2C_FIELD(temp_v0, f32 *, 0x1C) = temp_f20;
        }
        var_s1 += 1;
    } while (var_s1 != 3);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x4B0;
    ((M2C_UNK (*)(M2C_UNK *))func_8003521C_35E1C)(&func_080032C4_716234);
}
