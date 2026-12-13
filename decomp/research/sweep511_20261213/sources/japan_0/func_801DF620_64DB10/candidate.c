typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_80034F5C_35B5C(M2C_UNK *);             /* extern */
void func_801EDAA8_65BF98(void *,int,float,float,float,float,float,float,float,float,float);
extern M2C_UNK D_801F3B48_662038;
extern unsigned char _L08000AA0_6B1B70[];
extern M2C_UNK func_801DF738_64DC28;

void func_801DF620_64DB10(void *arg0, void *arg1) {
    void *ctx;
    float x;

    M2C_FIELD(arg1, void **, 0x2C) = (void*)((int)((char*)_L08000AA0_6B1B70)+0x40000000);
    M2C_FIELD(arg1, M2C_UNK **, 0x30) = &D_801F3B48_662038;
    M2C_FIELD(arg1, s8 *, 0x65) = 0;
    if (M2C_FIELD(arg0, u8 *, 0x9E) != 0) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x100;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0, 0x34, 40.0f, 50.0f, 25.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    } else {
        M2C_FIELD(arg1, s16 *, 0x14) = 0;
        M2C_FIELD(arg1, s16 *, 0x16) = 0x200;
        M2C_FIELD(arg1, s16 *, 0x18) = 0;
        func_801EDAA8_65BF98(arg0, 0x36, 25.0f, 50.0f, 40.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    }
    ctx = M2C_FIELD(arg0, void **, 0xEC);
    x = M2C_FIELD(ctx, f32 *, 0x330) + 20.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = x;
    func_80034F5C_35B5C(&func_801DF738_64DC28);
}
