typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef float f32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

extern unsigned char func_80219E70_5D5340[];
#define call_func_8021EBE0_5DA170 ((void (*)(void *, int, int))func_80219E70_5D5340)
extern unsigned char func_8021B064_5D6534[];
#define call_func_8021FDD4_5DB364 ((M2C_UNK (*)(void *, M2C_UNK *, M2C_UNK))func_8021B064_5D6534)
extern unsigned char func_8021B09C_5D656C[];
#define call_func_8021FE0C_5DB39C ((M2C_UNK (*)(void *, M2C_UNK, M2C_UNK))func_8021B09C_5D656C)
extern unsigned char func_8021C654_5D7B24[];
#define call_func_802213C4_5DC954 ((M2C_UNK (*)(void *))func_8021C654_5D7B24)
extern unsigned char func_8021DF60_5D9430[];
#define call_func_80222CD0_5DE260 ((s32 (*)(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32))func_8021DF60_5D9430)
extern M2C_UNK D_08004EB0_6DED80;
extern f32 D_08005290_6DF160;
extern M2C_UNK func_08002CA4_6DCB74;

void func_0800213C_6DC00C(void *arg0, void *arg1) {
    void *view1;
    f32 scale;
    M2C_FIELD(arg0, s32 *, 0x60) = 0x02A707E1;
    M2C_FIELD(arg0, s8 *, 0x8E) = 8;
    M2C_FIELD(arg0, s8 *, 0x8F) = 9;
    M2C_FIELD(arg0, s16 *, 0x96) = 0x3E1;
    M2C_FIELD(arg0, M2C_UNK **, 0x90) = &func_08002CA4_6DCB74;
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
    scale = D_08005290_6DF160;
    view1 = *(void *  *)&arg1;
    M2C_FIELD(view1, f32 *, 0x24) = (f32) scale;
    M2C_FIELD(view1, f32 *, 0x20) = (f32) scale;
    M2C_FIELD(view1, f32 *, 0x1C) = (f32) scale;
    call_func_8021FDD4_5DB364(arg0, &D_08004EB0_6DED80, 0);
    call_func_8021FE0C_5DB39C(arg0, 0, 1);
}
