typedef signed char s8;
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

void *func_80034E08_35A08(s32, M2C_UNK *, M2C_UNK, void *); /* extern */
extern M2C_UNK func_801E0760_64F5B0;

void *func_801E0EAC_64FCFC(void *arg0, void *arg1, u8 arg2) {
    void *temp_v1;

    if (arg1 == NULL) {
        temp_v1 = M2C_FIELD(arg0, void **, 0xEC);
        arg1 = func_80034E08_35A08(M2C_FIELD(temp_v1, s32 *, 0xD4), &func_801E0760_64F5B0, 0, arg0);
        if (arg1 != NULL) {
            M2C_FIELD(arg1, void **, 0x6C) = arg0;
            M2C_FIELD(arg1, void **, 0xEC) = temp_v1;
        }
    }
    if (arg1 != NULL) {
        M2C_FIELD(arg1, void **, 0x6C) = arg0;
        M2C_FIELD(arg1, s8 *, 0x78) = 1;
        M2C_FIELD(arg1, u16 *, 0x70) = (u16) M2C_FIELD(arg0, u16 *, 0x76);
        M2C_FIELD(arg1, s8 *, 0x6A) = 0;
        M2C_FIELD(arg1, u8 *, 0x6B) = arg2;
    }
    return arg1;
}
