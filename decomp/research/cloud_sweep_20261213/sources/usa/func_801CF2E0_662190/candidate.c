typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

M2C_UNK func_800232EC_23EEC();                      /* extern */
M2C_UNK func_80023410_24010();                      /* extern */
M2C_UNK func_80023480_24080();                      /* extern */
M2C_UNK func_800234D8_240D8(void *, s32);        /* extern */
s32 func_80023840_24440();                          /* extern */
M2C_UNK func_80034DD8_359D8(M2C_UNK *, M2C_UNK);    /* extern */
M2C_UNK func_8003521C_35E1C(M2C_UNK *);             /* extern */
extern u8 D_3AE14[];
extern s32 D_8015C5C8_15D1C8;
extern M2C_UNK D_801E8710_67B5C0;
extern M2C_UNK func_801CC978_65F828;
extern M2C_UNK func_801CDBA4_660A54;
extern M2C_UNK func_801CDD00_660BB0;
extern M2C_UNK func_801CF1E4_662094;

void func_801CF2E0_662190(void *arg0, M2C_UNK arg1) {
    char *var_s1;
    s32 var_s0;
    u16 temp_v0;

    func_80034DD8_359D8(&func_801CC978_65F828, 0);
    M2C_FIELD(arg0, s32 *, 0xAC) = 9;
    func_8003521C_35E1C(&func_801CF1E4_662094);
    if (func_80023840_24440() != 0) {
        temp_v0 = *(u16 *)(D_3AE14 + D_8015C5C8_15D1C8);
        if (temp_v0 != 0) {
            if (temp_v0 != 0x200) goto alternate;
                func_8003521C_35E1C(&func_801CDD00_660BB0);
        } else {
            func_800232EC_23EEC();
            func_80023410_24010();
            func_80023480_24080();
            var_s1 = (char *)&D_801E8710_67B5C0;
            var_s0 = 0;
            do {
                func_800234D8_240D8(var_s1, var_s0);
                var_s0 += 1;
                var_s1 += 0x500;
            } while (var_s0 != 3);
        }
    }
    goto update;
alternate:
    func_8003521C_35E1C(&func_801CDBA4_660A54);
update:
    M2C_FIELD(arg0, M2C_UNK (**)(void *, s32), 0xC)(arg0, M2C_FIELD(arg0, s32 *, 0x18));
}
