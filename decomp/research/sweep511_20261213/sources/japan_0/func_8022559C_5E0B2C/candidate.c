typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034E8C_35A8C(M2C_UNK *);             /* extern */
M2C_UNK func_8003CFF8_3DBF8(u16, M2C_UNK);          /* extern */
extern void func_8022697C_5E1F0C(void *, int, float, int);
extern M2C_UNK D_801624C8_1630C8;
extern void *D_80201514_5BD4E4;
extern M2C_UNK func_80225634_5E0BC4;

void func_8022559C_5E0B2C(void *arg0, M2C_UNK arg1) {
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, void **, 0xEC);
    if (M2C_FIELD(temp_v0, u8 *, 0xCD) == 3) {
        M2C_FIELD(temp_v0, u8 *, 0xCD) = 4U;
        func_8022697C_5E1F0C(arg0, (s32) M2C_FIELD(&D_801624C8_1630C8, f32 *, 0xF4), 0.5f, 1);
        func_8003CFF8_3DBF8(M2C_FIELD(arg0, u16 *, 0xA4), temp_v0 == D_80201514_5BD4E4 ? 1 : 2);
        func_80034E8C_35A8C(&func_80225634_5E0BC4);
    }
}
