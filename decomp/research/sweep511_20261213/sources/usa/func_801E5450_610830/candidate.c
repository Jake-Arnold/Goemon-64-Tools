typedef signed char s8;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_801E5574_610954(void *);               /* extern */
M2C_UNK func_801E5690_610A70(void *);               /* extern */
M2C_UNK func_801E57AC_610B8C(void *);               /* extern */
M2C_UNK func_801E58C8_610CA8(void *, int, int);     /* extern */
extern void *D_8020EED0_63A2B0;

void func_801E5450_610830(void *arg0) {
    s32 temp_v0;
    void *state = D_8020EED0_63A2B0;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(state, s32 *, 0x60);
    if (temp_v1 >= 0x5DD) {
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
            func_801E58C8_610CA8(arg0, 6, 0x32);
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = 0;
        }
    } else if (temp_v1 >= 0x3E9) {
        if (M2C_FIELD(arg0, s32 *, 0xCC) != 1) {
            func_801E58C8_610CA8(arg0, 6, 0x32);
            M2C_FIELD(arg0, s32 *, 0xD0) = 0;
            M2C_FIELD(arg0, s32 *, 0xCC) = 1;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xCC) != 2) {
        func_801E58C8_610CA8(arg0, 6, 0x32);
        M2C_FIELD(arg0, s32 *, 0xD0) = 0;
        M2C_FIELD(arg0, s32 *, 0xCC) = 2;
    }
    if (--M2C_FIELD(arg0, s32 *, 0xD4) <= 0) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xCC);
        switch (temp_v0) {                          /* irregular */
        case 0:
            func_801E5574_610954(arg0);
            return;
        case 1:
            func_801E5690_610A70(arg0);
            return;
        default:
        case 2:
            func_801E57AC_610B8C(arg0);
            break;
        }
    }
}
