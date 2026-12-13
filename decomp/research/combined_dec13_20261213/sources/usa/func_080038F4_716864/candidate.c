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
M2C_UNK func_80035214_35E14(void *, M2C_UNK *);     /* extern */
M2C_UNK func_80035244_35E44(void *, M2C_UNK *);     /* extern */
void *func_800358E8_364E8(void *, void *, int, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32); /* extern */
extern M2C_UNK D_8006D920_6E520;
extern M2C_UNK func_80218F30_5D4400;
extern M2C_UNK func_8021925C_5D472C;

void *func_080038F4_716864(void *arg0, void *arg1) {
    s32 scratch[1];
    void *temp_v0;
    s32 unused;
    f32 x;
    f32 y;
    f32 z;
    void *temp_v0_2;
    void *temp_v0_3;

    temp_v0_2 = M2C_FIELD(arg0, void **, 0x18);
    x = M2C_FIELD(temp_v0_2, f32 *, 8);
    y = M2C_FIELD(temp_v0_2, f32 *, 0xC);
    z = M2C_FIELD(temp_v0_2, f32 *, 0x10);
    temp_v0 = ((void * (*)(void *, void *, int, s32, f32, f32, f32, s32, s32, s32, f32, f32, f32, s32, s32))func_800358E8_364E8)(arg0, arg1, 0, (s32) &D_8006D920_6E520 | 0x40000000, 0.0f, 1.0f, 0.0f, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0, 0);
    if (temp_v0 == NULL) {
        return temp_v0;
    }
    temp_v0_3 = M2C_FIELD(temp_v0, void **, 0x18);
    M2C_FIELD(temp_v0_3, f32 *, 8) = x;
    M2C_FIELD(temp_v0_3, f32 *, 0xC) = y;
    M2C_FIELD(temp_v0_3, f32 *, 0x10) = z;
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035214_35E14)(temp_v0, &func_8021925C_5D472C);
    ((M2C_UNK (*)(void *, M2C_UNK *))func_80035244_35E44)(temp_v0, &func_80218F30_5D4400);
    return temp_v0;
}
