typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

void func_80034E8C_35A8C(M2C_UNK *);             /* extern */
void func_801D88EC_60336C(s32, M2C_UNK *);       /* extern */
void func_801D898C_60340C(s32, f32);              /* extern */
void func_801DC150_606BD0(s32, f32, f32, f32); /* extern */
f32 func_801FC898_627318();                         /* extern */
extern M2C_UNK D_802109C8_63B448;
extern void *D_80214600_63F080;
extern M2C_UNK func_801F4ED8_61F958;

void func_801F4E34_61F8B4(s32 arg0, void *arg1) {
    float height;

    func_801D898C_60340C(arg0, 40.0f);
    height = func_801FC898_627318();
    height -= 200.0f * M2C_FIELD(arg1, f32 *, 0x20);
    func_801DC150_606BD0(arg0, height, 0.02f, 0.4f);
    if (M2C_FIELD(D_80214600_63F080, u8 *, 0x2C1) == 5) {
        M2C_FIELD(arg1, u8 *, 5) = 5;
        func_801D88EC_60336C(arg0, &D_802109C8_63B448);
        func_80034E8C_35A8C(&func_801F4ED8_61F958);
    }
}
