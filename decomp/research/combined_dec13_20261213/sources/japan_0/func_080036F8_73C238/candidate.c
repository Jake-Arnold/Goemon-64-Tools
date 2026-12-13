typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
#define FIELD(base, type, offset) (*(type)((s8 *)(base) + (offset)))

int func_80034E84_35A84(void *, int *);
int func_80034E8C_35A8C(int *);
int func_80034EB4_35AB4(void *, int *);
int func_8021B3BC_5D694C(void *, int, int, int);
int func_8021DB00_5D9090(void *, int, int, int, s32);
int func_8021F4D4_5DAA64(void *, int *, int, int);
int func_802213C4_5DC954(void *);
extern int D_08003B10_73C650;
extern int D_80162420_163020;
extern int func_0800382C_73C36C;
extern int func_8021DCA0_5D9230;
extern int func_8021DFCC_5D955C;

void func_080036F8_73C238(void *arg0, int arg1) {
    int *sp2C;
    int (*sp28)(void *, int *, int, int);

    FIELD(arg0, s32 *, 0x60) = 0x02800301;
    FIELD(arg0, s16 *, 0x5E) = 0xFB;
    FIELD(arg0, s16 *, 0x96) = 0x1F;
    ((int (*)(void *, int, int, int, s32))func_8021DB00_5D9090)(arg0, 5, 5, 5, -1);
    ((int (*)(void *, int *))func_80034E84_35A84)(arg0, &func_8021DFCC_5D955C);
    ((int (*)(void *, int *))func_80034EB4_35AB4)(arg0, &func_8021DCA0_5D9230);
    FIELD(arg0, u8 *, 0x74) = (u8) FIELD(&D_80162420_163020, u8 *, 0xD8);
    FIELD(&D_80162420_163020, u8 *, 0xD8) = (u8) (FIELD(&D_80162420_163020, u8 *, 0xD8) + 1);
    ((int (*)(void *))func_802213C4_5DC954)(arg0);
    ((int (*)(void *, int, int, int))func_8021B3BC_5D694C)(arg0, 0, 0x3EAAAAAB, 1);
    sp2C = &D_08003B10_73C650; sp28 = ((int (*)(void *, int *, int, int))func_8021F4D4_5DAA64);

    (*((int (**)(void *, int *, int, int))&sp28))(arg0, (*(int **)&sp2C), 3, 2);
    (*((int (**)(void *, int *, int, int))&sp28))(arg0, (*(int **)&sp2C), 4, 2);
    ((int (*)(int *))func_80034E8C_35A8C)(&func_0800382C_73C36C);
}
