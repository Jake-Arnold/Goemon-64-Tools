typedef signed char s8;
typedef unsigned char u8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern void * func_80035854_36454(void *, unsigned, void *, float, float, float, int, int, int, float, float, float, int, int);
M2C_UNK func_801DD3DC_6087BC(void *);               /* extern */
extern M2C_UNK D_8020A610_6359F0;
extern char *D_8020EED0_63A2B0;
extern char func_0800007C_6AC5CC[];
extern M2C_UNK func_801DCF18_6082F8;

void *func_801DCE24_608204(s32 arg0, s32 arg1, f32 arg2) {
    void *sp54;
    void *temp_v0;
    void *model;
    unsigned resource;
    u8 var_v1;

    sp54 = D_8020EED0_63A2B0 + 0x13f;
    if (arg0 == 0x32) {
        var_v1 = 0;
    } else {
        var_v1 = 1;
    }
    resource = (unsigned)(func_0800007C_6AC5CC + 0xD8) + 0x10000000;
    temp_v0 = func_80035854_36454(&func_801DCF18_6082F8, resource, &D_8020A610_6359F0, 0.0f, 0.0f, 0.0f, 0, 0, 0, arg2, arg2, arg2, 0x4A8, 0);
    if (temp_v0 != NULL) {
        M2C_FIELD(temp_v0, s32 *, 0x90) = arg1;
        M2C_FIELD(temp_v0, s32 *, 0x84) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x94) = (s32) var_v1;
        M2C_FIELD(temp_v0, s32 *, 0x98) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x9C) = 0;
        M2C_FIELD(temp_v0, s32 *, 0xA0) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x7C) = 0;
        func_801DD3DC_6087BC(temp_v0);
        M2C_FIELD(sp54, s8 *, 0xD) = 0;
        model = M2C_FIELD(temp_v0, void **, 0x18);
        M2C_FIELD(model, s8 *, 5) = 8;
        return temp_v0;
    }
    return NULL;
}
