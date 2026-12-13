typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef unsigned int u32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
M2C_UNK func_801EDAA8_65BF98(void*,s32,f32,f32,f32,f32,f32,f32,f32,f32,f32); /* extern */
extern M2C_UNK D_801F3B48_662038;
extern unsigned char _L08000360_6B1430[];
extern M2C_UNK func_801DE4C0_64C9B0;

void func_801DE3D0_64C8C0(void *arg0, void *arg1) {
    M2C_FIELD(arg1, void **, 0x2C) = (void *) ((u32)(_L08000360_6B1430) + 0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801F3B48_662038;
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0,0x34, 40.0f, 50.0f, 25.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0,0x36, 25.0f, 50.0f, 40.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    func_80034F5C_35B5C(&func_801DE4C0_64C9B0);
}
