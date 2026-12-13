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
typedef signed int M2C_UNK;

typedef signed char M2C_UNK8;
typedef signed short M2C_UNK16;
typedef signed long long M2C_UNK64;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_UNALIGNED32(expr) (expr)
#define NULL ((void *)0)

M2C_UNK func_80011760_12360(void *);
M2C_UNK func_80011908_12508(void *, f32, f32, f32);
M2C_UNK func_80011968_12568(void *, M2C_UNK);
void *func_80034E08_35A08(void *, M2C_UNK *, M2C_UNK);
M2C_UNK func_802294C0_692EA0(void *, s32, f32, f32, f32);
extern M2C_UNK func_80229610_692FF0;

void *func_80229A54_693434(void *arg0, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;

    temp_v0 = func_80034E08_35A08(arg0, &func_80229610_692FF0, 0);
    if (temp_v0 == NULL) {
        return NULL;
    }
    M2C_FIELD(temp_v0, f32 *, 0x94) = arg1;
    M2C_FIELD(temp_v0, f32 *, 0xA0) = arg2;
    M2C_FIELD(temp_v0, f32 *, 0xAC) = arg3;
    func_80011968_12568(temp_v0, 0);
    func_80011908_12508(temp_v0, arg1, arg2, arg3);
    func_80011760_12360(temp_v0);
    func_802294C0_692EA0(temp_v0, 0, 0.0f, 0.0f, 4.0f);
    func_802294C0_692EA0(temp_v0, 1, -20.0f, 0.0f, -15.0f);
    func_802294C0_692EA0(temp_v0, 2, 10.0f, 0.0f, -30.0f);
    func_802294C0_692EA0(temp_v0, 0, -25.0f, 0.0f, -45.0f);
    func_802294C0_692EA0(temp_v0, 1, 25.0f, 0.0f, -30.0f);
    func_802294C0_692EA0(temp_v0, 2, -12.0f, 0.0f, -30.0f);
    func_802294C0_692EA0(temp_v0, 0, 18.0f, 0.0f, -60.0f);
    func_802294C0_692EA0(temp_v0, 1, 5.0f, 0.0f, -60.0f);
    func_802294C0_692EA0(temp_v0, 2, -10.0f, 0.0f, -60.0f);
    return temp_v0;
}
