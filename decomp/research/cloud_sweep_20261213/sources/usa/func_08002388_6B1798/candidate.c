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
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define NULL ((void *)0)
void func_0800260C_6B1A1C(s32, s32, f32, s32);   /* extern */
void func_08002644_6B1A54(u8 *, s32, s32);     /* extern */
extern u8 func_800124A0_130A0[];
#define call_func_800124A0_130A0 ((void (*)(s32, M2C_UNK))func_800124A0_130A0)
extern u8 func_80012900_13500[];
#define call_func_80012900_13500 ((void (*)(s32, s32))func_80012900_13500)
extern u8 func_80023E94_24A94[];
#define call_func_80023E94_24A94 ((s32 (*)(M2C_UNK))func_80023E94_24A94)
extern u8 func_8003521C_35E1C[];
#define call_func_8003521C_35E1C ((void (*)(M2C_UNK *))func_8003521C_35E1C)
extern u8 *D_801FC604_5B8514;
extern u8 *D_801FC60C_5B851C;
extern M2C_UNK func_0800246C_6B187C;
extern M2C_UNK func_0800284C_6B1C5C;

void func_08002388_6B1798(u8 *arg0, M2C_UNK arg1) {
    u8 *state = (u8 *)((u32)arg0 + 0xD0);

    if (D_801FC604_5B8514 != NULL) {
        arg1 = M2C_FIELD(D_801FC604_5B8514, s32 *, 0xE0);
        if (arg1 != 0) {
            func_08002644_6B1A54(arg0, arg1, M2C_FIELD(state, s32 *, 0));
            call_func_8003521C_35E1C(&func_0800246C_6B187C);
        } else {
            call_func_800124A0_130A0(M2C_FIELD(state, s32 *, 0), 0x41700000);
            func_0800260C_6B1A1C(M2C_FIELD(state, s32 *, 0), M2C_FIELD(D_801FC60C_5B851C, s32 *, 8), M2C_FIELD(state, f32 *, 0xC) + M2C_FIELD(D_801FC60C_5B851C, f32 *, 0xC), M2C_FIELD(D_801FC60C_5B851C, s32 *, 0x10));
            call_func_80012900_13500(M2C_FIELD(state, s32 *, 0), M2C_FIELD(state, s32 *, 8));
        }
        if (call_func_80023E94_24A94(0) != 0) {
            call_func_8003521C_35E1C(&func_0800284C_6B1C5C);
        }
    }
}
