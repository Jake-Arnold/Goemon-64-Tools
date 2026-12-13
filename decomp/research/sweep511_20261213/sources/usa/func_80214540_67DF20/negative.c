typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
typedef signed int M2C_UNK32;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void *func_80034E08_35A08(void *, void *, int);
extern M2C_UNK D_80229E80_693860;
extern M2C_UNK D_80229FF8_6939D8;
extern unsigned char func_0800421C_6C396C[];
extern unsigned char func_080050F8_6CD308[];
extern M2C_UNK func_802140B8_67DA98;

void *func_80214540_67DF20(void *parent, f32 arg1, f32 arg2, f32 arg3) {
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v1;

    temp_v0 = func_80034E08_35A08(parent, &func_802140B8_67DA98, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v1 = (unsigned char *)temp_v0 + 0x5C;
    M2C_FIELD(temp_v1, void **, 0x34) = func_8000DBF0_E7F0(temp_v0, (unsigned)(func_0800421C_6C396C + 0x44) + 0x40000000, &D_80229E80_693860, arg1, arg2, arg3, 0, 0, 0, 2.0f, 2.0f, 2.0f, 0x4DD, 0);
    temp_v0_2 = func_8000DBF0_E7F0(temp_v0, (unsigned)(func_080050F8_6CD308 + 0xA8) + 0x40000000, &D_80229FF8_6939D8, arg1, arg2, arg3, 0, 0, 0, 1.0f, 1.0f, 1.0f, 0x4DD, 0);
    M2C_FIELD(temp_v1, void **, 0x38) = temp_v0_2;
    M2C_FIELD(temp_v0_2, s8 *, 0x64) = 2;
    M2C_FIELD(temp_v1, f32 *, 8) = arg1;
    M2C_FIELD(temp_v1, f32 *, 0x14) = arg2;
    M2C_FIELD(temp_v1, f32 *, 0x20) = arg3;
    return temp_v0;
}
