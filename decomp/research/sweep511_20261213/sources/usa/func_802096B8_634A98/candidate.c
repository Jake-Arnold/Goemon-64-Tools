typedef signed char s8;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern void func_801D2EE4_5FE2C4(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_8020A7D0_635BB0;
extern M2C_UNK D_8020B8E0_636CC0;
extern f32 D_8020EEB0_63A290;
extern f32 D_8020EEB4_63A294;
extern unsigned char func_0800421C_6C396C[];
extern M2C_UNK func_80209788_634B68;

void func_802096B8_634A98(void *arg0, M2C_UNK arg1) {
    void *temp_v0;
    float scale = D_8020EEB0_63A290;

    temp_v0 = func_8000DBF0_E7F0(arg0, (unsigned)(func_0800421C_6C396C + 0x84) + 0x10000000, &D_8020A7D0_635BB0, 0, -71.0f, -460.0f, 0, 0x200, 0, scale, scale, scale, 0x4BC, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s8 *, 5) = 5;
        func_8003521C_35E1C(&func_80209788_634B68);
        M2C_FIELD(arg0, f32 *, 0x74) = (f32) D_8020EEB4_63A294;
        M2C_FIELD(arg0, f32 *, 0x78) = -0.5f;
        func_801D2EE4_5FE2C4(temp_v0, &D_8020B8E0_636CC0);
    }
}
