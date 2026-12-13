typedef struct { char header[0xA8]; void (*tick)(void); } Actor;
extern void func_8000B5D0_C1D0(void);
extern void func_8000B640_C240(void);
extern int func_80023410_24010(void);
extern void func_80023480_24080(void);
extern void func_8003521C_35E1C(void *);
extern void func_80038B98_39798(int);
extern void func_801CD410_6602C0(Actor *, int);
extern void func_801CE16C_66101C(Actor *, int);
extern int func_800237F0_243F0(void);
extern int func_80023788_24388(void);
extern int *D_80168E84_169A84;
extern char func_801CD910_6607C0[], func_801CDA10_6608C0[];
extern unsigned char D_3B040[], D_3B07A[];
extern int D_801E9914_67C7C4, D_801E9918_67C7C8;
extern char func_801CD768_660618[], func_801CD890_660740[], func_801CE098_660F48[], func_801CEF08_661DB8[];
extern unsigned D_8015C5C8_15D1C8;
#define PRESSED (*(unsigned short *)(D_3B07A + D_8015C5C8_15D1C8))
void func_801CE1F0_6610A0(Actor *actor, int unused) {
    int status;

    actor->tick();
    if (D_801E9914_67C7C4 != D_801E9918_67C7C8) {
        func_801CD410_6602C0(actor, D_801E9914_67C7C4);
    }
    if (PRESSED & 0x9000) {
        func_80038B98_39798(0x167);
        switch (D_801E9914_67C7C4) {
        default: break;
        case 0:
            status = func_80023410_24010();
            switch (status) {
            default:
                func_801CE16C_66101C(actor, status);
                return;
            case 0:
                func_80023480_24080();
                func_8003521C_35E1C(func_801CEF08_661DB8);
                return;
            case 5:
                if (!func_800237F0_243F0() && D_80168E84_169A84[257] >= D_80168E84_169A84[256]) {
                    func_8003521C_35E1C(func_801CD910_6607C0);
                    return;
                }
                if (!func_80023788_24388() && D_80168E84_169A84[258] < 0x11) {
                    func_8003521C_35E1C(func_801CDA10_6608C0);
                    return;
                }
                func_8003521C_35E1C(func_801CE098_660F48);
                return;
            }
        case 1:
            func_8000B640_C240();
            func_8000B5D0_C1D0();
            *(int *)(D_3B040 + D_8015C5C8_15D1C8) = -1;
            func_8003521C_35E1C(func_801CD890_660740);
            return;
        }
    }
    if (PRESSED & 0x4000) {
        func_8003521C_35E1C(func_801CD768_660618);
    }
}
