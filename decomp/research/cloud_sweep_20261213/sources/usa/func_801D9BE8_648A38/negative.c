typedef signed char s8;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

s32 func_8001D14C_1DD4C(s32, f32 *, s32, s32, f32); /* extern */
M2C_UNK func_8001D394_1DF94(f32 *);                 /* extern */
M2C_UNK func_8001DB04_1E704(s32, f32 *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_800352EC_35EEC(M2C_UNK *);             /* extern */
s32 func_801CD504_63C354(void *);                   /* extern */
M2C_UNK func_801CD634_63C484(void *);               /* extern */
M2C_UNK func_801CD780_63C5D0(f32, void *);          /* extern */
M2C_UNK func_801D8BF0_647A40(void *);               /* extern */
extern M2C_UNK func_801D9CD0_648B20;

void func_801D9BE8_648A38(void *arg0, s32 arg1) {
    void *sp3C;
    f32 normal[3];

    if (M2C_FIELD(arg0, s8 *, 0x74) < 0) {
        M2C_FIELD(arg0, s8 *, 0x9C) = 0;
        M2C_FIELD(arg0, s8 *, 0x9D) = 0;
        func_800352EC_35EEC(&func_801D9CD0_648B20);
        return;
    }
    if (func_801CD504_63C354(arg0) != 0) {
        func_801D8BF0_647A40(arg0);
        return;
    }
    func_801CD634_63C484(arg0);
    sp3C = M2C_FIELD(arg0, void **, 0xEC);
    normal[0] = 1.0f;
    normal[2] = 0.0f;
    normal[1] = 1.0f;
    func_8001D394_1DF94(normal);
    func_8001DB04_1E704(arg1 + 0x14, normal, 0, func_8001D14C_1DD4C(arg1, normal, M2C_FIELD(sp3C, s32 *, 0x364), M2C_FIELD(sp3C, s32 *, 0x368), M2C_FIELD(sp3C, f32 *, 0x36C)) & 0xFFFF, 0);
    func_801CD780_63C5D0(M2C_FIELD(arg0, f32 *, 0x64), arg0);
}
