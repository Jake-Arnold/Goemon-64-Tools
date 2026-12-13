typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_8021EBE0_5DA170[];
#define call_func_8021EBE0_5DA170 ((void (*)(void *, int, int))func_8021EBE0_5DA170)
extern unsigned char func_8021FDD4_5DB364[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021FDD4_5DB364)
extern unsigned char func_8021FE0C_5DB39C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021FE0C_5DB39C)
extern unsigned char func_802213C4_5DC954[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_802213C4_5DC954)
extern unsigned char func_80222CD0_5DE260[];
#define call_func_80222CD0_5DE260 ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_80222CD0_5DE260)
extern M2C_UNK D_08004DC0_6E3550;
extern f32 D_080051A0_6E3930;
extern M2C_UNK func_08002BF8_6E1388;

void func_08002090_6E0820(void *arg0, void *arg1) {
    void *view1;
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A707E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 7;
    M2C_FIELD(arg0, s8 *, 0x8F) = 9;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x3E1;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002BF8_6E1388;
    M2C_FIELD(arg0, s8 *, 0x75) = 0x19;
    M2C_FIELD(arg0, s8 *, 0x8D) = 3;
    M2C_FIELD(arg1, s32 *, 0x30) = (s32) (call_func_80222CD0_5DE260(arg0, 0, 0, 0, 0) | 0x20000000);
    M2C_FIELD(arg0, s16 *, 0x3C) = 0x5A;
    M2C_FIELD(arg0, s16 *, 0x3E) = 0xC8;
    M2C_FIELD(arg0, s16 *, 0x40) = 0;
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    M2C_FIELD(arg0, s8 *, 0x98) = 0xF;
    M2C_FIELD(arg0, s8 *, 0x99) = 9;
    M2C_FIELD(arg0, s8 *, 0x9A) = 9;
    M2C_FIELD(arg0, s8 *, 0x9B) = 0;
    call_func_802213C4_5DC954(arg0);
    call_func_8021EBE0_5DA170(arg0, 0x14, 0);
    scale = D_080051A0_6E3930;
    view1 = *(void *  *)&arg1;
    M2C_FIELD(view1, f32 *, 0x24) = (f32) scale;
    M2C_FIELD(view1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(view1, f32 *, 0x1C) = (f32) scale;
    call_func_8021FDD4_5DB364(arg0, &D_08004DC0_6E3550, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
