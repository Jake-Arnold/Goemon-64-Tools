typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern void *func_8000DBF0_E7F0(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
extern void func_80011760_12360(void *);                   /* extern */
extern void func_80011908_12508(void *, float, float, float);
extern void func_80011968_12568(void *, M2C_UNK);          /* extern */
extern void *func_80034E08_35A08(void *, void *, int);
extern M2C_UNK D_8006D920_6E520;
extern f32 D_8022B0C8_694AA8;
extern unsigned char func_0800221C_6C196C[];
extern M2C_UNK func_80223D10_68D6F0;

void *func_802241F4_68DBD4(void *parent, float arg1, float arg2, float arg3) {
    void *temp_v0;
    float scale;
    void *temp_v1;

    temp_v0 = func_80034E08_35A08(parent, &func_80223D10_68D6F0, 0);
    if (temp_v0 == 0) {
        return 0;
    }
    temp_v1 = (unsigned char *)temp_v0 + 0x5C;
    func_80011968_12568(temp_v0, 0);
    func_80011908_12508(temp_v0, arg1, arg2, arg3);
    func_80011760_12360(temp_v0);
    scale = D_8022B0C8_694AA8;
    M2C_FIELD(temp_v1, void **, 0x5C) = func_8000DBF0_E7F0(temp_v0, (unsigned)(func_0800221C_6C196C + 0x84) + 0x40000000, &D_8006D920_6E520, M2C_FIELD(temp_v1, f32 *, 0x1C), M2C_FIELD(temp_v1, f32 *, 0x1f), M2C_FIELD(temp_v1, f32 *, 0x24), 0, 0, 0, scale, scale, scale, 0x4E2, 0);
    return temp_v0;
}
