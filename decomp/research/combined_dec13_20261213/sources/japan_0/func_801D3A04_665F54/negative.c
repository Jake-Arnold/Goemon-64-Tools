typedef struct { char header[0xA8]; void (*tick)(void); } Actor;
extern void func_8000B440_C040(void);
extern void func_8000B4B0_C0B0(void);
extern int func_800230E4_23CE4(void);
extern void func_80023154_23D54(void);
extern void func_80034E8C_35A8C(void *);
extern void func_80038808_39408(int);
extern void func_801D2B20_665070(Actor *, int);
extern void func_801D3980_665ED0(Actor *, int);
extern unsigned char D_3B040[], D_3B07A[];
extern int D_801E8E24_67B374, D_801E8E28_67B378;
extern char func_801D2E78_6653C8[], func_801D2FA0_6654F0[], func_801D38C4_665E14[], func_801D46F8_666C48[];
extern unsigned g_system_ptr;
#define PRESSED (*(unsigned short *)(D_3B07A + g_system_ptr))
void func_801D3A04_665F54(Actor *actor, int unused) {
    int status;

    actor->tick();
    if (D_801E8E24_67B374 != D_801E8E28_67B378) {
        func_801D2B20_665070(actor, D_801E8E24_67B374);
    }
    if (PRESSED & 0x9000) {
        func_80038808_39408(0x167);
        switch (D_801E8E24_67B374) {
        default: break;
        case 0:
            status = func_800230E4_23CE4();
            switch (status) {
            default:
                func_801D3980_665ED0(actor, status);
                return;
            case 0:
                func_80023154_23D54();
                func_80034E8C_35A8C(func_801D46F8_666C48);
                return;
            case 0x4:
                func_80034E8C_35A8C(func_801D38C4_665E14);
                return;
            }
        case 1:
            func_8000B4B0_C0B0();
            func_8000B440_C040();
            *(int *)(D_3B040 + g_system_ptr) = -1;
            func_80034E8C_35A8C(func_801D2FA0_6654F0);
            return;
        }
    }
    if (PRESSED & 0x4000) {
        func_80034E8C_35A8C(func_801D2E78_6653C8);
    }
}
