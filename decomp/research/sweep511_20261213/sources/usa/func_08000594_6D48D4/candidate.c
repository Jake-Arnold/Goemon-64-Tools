typedef signed char s8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef signed int M2C_UNK;
#define M2C_FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))
#define NULL ((void *)0)

extern unsigned char func_800141C4_14DC4[];
#define call_func_80013D54_14954 ((s32 (*)(M2C_UNK))func_800141C4_14DC4)
extern unsigned char func_802171A8_5D2678[];
#define call_func_8021BF18_5D74A8 ((void * (*)(void *, M2C_UNK *, M2C_UNK))func_802171A8_5D2678)
extern M2C_UNK func_08000F50_6D5290;

void func_08000594_6D48D4(void *arg0, M2C_UNK arg1) {
    void *temp_v0_2;
    s32 timer;
    void *view;

    timer = M2C_FIELD(arg0, u16 *, 0x8A);
    M2C_FIELD(arg0, u16 *, 0x8A) = (u16) (timer - 1);
    if (timer == 0) {
        temp_v0_2 = call_func_8021BF18_5D74A8(arg0, &func_08000F50_6D5290, 0xC);
        if (temp_v0_2 != NULL) {
            M2C_FIELD(temp_v0_2, s16 *, 0x28) = 0x22;
            M2C_FIELD(temp_v0_2, s32 *, 0x2C) = call_func_80013D54_14954(0x22);
            view = M2C_FIELD(temp_v0_2, void **, 0x18);
            M2C_FIELD(view, u16 *, 0x16) = (u16) M2C_FIELD(arg0, u16 *, 0xD0);
        }
        M2C_FIELD(arg0, u16 *, 0x8A) = 0x96U;
    }
}
