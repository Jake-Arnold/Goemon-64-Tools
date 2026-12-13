typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void *func_800354C4_360C4(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_801D88EC_60336C(void *, M2C_UNK *);    /* extern */
extern M2C_UNK D_8020FC90_63A710;
extern M2C_UNK D_80210B10_63B590;
extern f32 D_80213FEC_63EA6C;
extern f32 D_80213FF0_63EA70;
extern unsigned char func_0800007C_6B114C[];
extern M2C_UNK func_801FFDB8_62A838;

void func_801FFCF8_62A778(s32 arg0) {
    float scale = D_80213FEC_63EA6C;
    void *temp_v0;

    temp_v0 = func_800354C4_360C4(&func_801FFDB8_62A838, (unsigned)(func_0800007C_6B114C + 0x38) + 0x10000000, &D_8020FC90_63A710, 0, -50.0f, -280.0f, 0, 0x1ff, 0, scale, scale, D_80213FF0_63EA70, 0x4A8, 0);
    if (temp_v0 != NULL) {
        func_801D88EC_60336C(temp_v0, &D_80210B10_63B590);
        M2C_FIELD(temp_v0, f32 *, 0x90) = 340.0f;
    }
}
