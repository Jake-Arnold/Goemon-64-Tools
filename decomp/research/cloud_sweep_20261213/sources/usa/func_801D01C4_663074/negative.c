typedef struct { char header[0x7C]; int text; } Menu;
extern int func_80023840_24440(void);
extern void func_801CB6A4_65E554(int, int, Menu *);
extern void func_8003521C_35E1C(void *);
extern int D_801D33A0_666250, D_801D33A8_666258;
extern char func_801D0174_663024[];

int func_801D01C4_663074(Menu *menu, int result) {
    switch (result) {
    case 0:
        break;
    case 1:
    case 0x100:
    case 0x101:
message:
        func_801CB6A4_65E554(menu->text, D_801D33A0_666250, menu);
        func_8003521C_35E1C(func_801D0174_663024);
        break;
    default:
        if (!(!func_80023840_24440())) goto message;
        {
            func_801CB6A4_65E554(menu->text, D_801D33A8_666258, menu);
            func_8003521C_35E1C(func_801D0174_663024);
        }
    }
    return result;
}
