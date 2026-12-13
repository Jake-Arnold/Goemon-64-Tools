typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
M2C_UNK func_8003D388_3DF88(u16, M2C_UNK);          /* extern */
extern void func_80221C0C_5DD0DC(void *, int, float, int);
extern f32 D_8015CDCC;
extern void *D_801FC604_5B8514;
extern M2C_UNK func_802208C4_5DBD94;

void func_8022082C_5DBCFC(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        func_80221C0C_5DD0DC(arg0, (s32) D_8015CDCC, 0.5f, 1);
        func_8003D388_3DF88(M2C_FIELD(arg0, u16 *, 0xA4), temp_v0 == D_801FC604_5B8514 ? 1 : 2);
        func_8003521C_35E1C(&func_802208C4_5DBD94);
    }
}
