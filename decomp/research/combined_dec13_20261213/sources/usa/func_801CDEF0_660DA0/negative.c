typedef struct { int data[193]; } Entry;
typedef struct { char prefix[0x50]; int time; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern Entry *D_801D32F0_6661A0[];
extern Entry D_801E9610_67C4C0;
extern char D_801E8710_67B5C0[],D_801E8C10_67BAC0[],D_801E9110_67BFC0[];
extern char func_801CD910_6607C0[],func_801CDA10_6608C0[],func_801CEF08_661DB8[];
extern int func_80023394_23F94(void);
extern void func_801CCC80_65FB30(Entry *);
extern int func_801CE16C_66101C(void *,int);
extern void func_80023610_24210(void *,int);
extern void func_8003521C_35E1C(void *);
void func_801CDEF0_660DA0(Actor *actor, int unused) {
    Panel *p = &actor->data;
    int id = func_80023394_23F94();
    switch (id) {
        default:
            func_801CE16C_66101C(actor, id);
            return;
        case 0:
            *D_801D32F0_6661A0[0] = D_801E9610_67C4C0;
            *D_801D32F0_6661A0[1] = D_801E9610_67C4C0;
            *D_801D32F0_6661A0[2] = D_801E9610_67C4C0;
            func_801CCC80_65FB30(D_801D32F0_6661A0[0]);
            func_801CCC80_65FB30(D_801D32F0_6661A0[1]);
            func_801CCC80_65FB30(D_801D32F0_6661A0[2]);
            func_80023610_24210(D_801E8710_67B5C0, 0);
            func_80023610_24210(D_801E8C10_67BAC0, 1);
            func_80023610_24210(D_801E9110_67BFC0, 2);
            break;
        case 8:
            func_8003521C_35E1C(func_801CD910_6607C0);
            return;
        case 0x6:
            func_8003521C_35E1C(func_801CDA10_6608C0);
            return;
    }
    func_8003521C_35E1C(func_801CEF08_661DB8);
    p->time--;
}
