typedef struct { int data[193]; } Entry;
typedef struct { char prefix[0x50]; int time; } Panel;
typedef struct { char header[0x5C]; Panel data; } Actor;
extern Entry *D_801D8BA0_66B0F0[];
extern Entry D_801E8B20_67B070;
extern char D_801E7C20_67A170[],D_801E8120_67A670[],D_801E8620_67AB70[];
extern char func_801D313C_66568C[],func_801D323C_66578C[],func_801D46F8_666C48[];
extern int func_80023068_23C68(void);
extern void func_801D2390_6648E0(Entry *);
extern int func_801D3980_665ED0(void *,int);
extern void func_800232E4_23EE4(void *,int);
extern void func_80034E8C_35A8C(void *);
void func_801D371C_665C6C(Actor *actor, int unused) {
    Panel *p = &actor->data;
    int id = func_80023068_23C68();
    switch (id) {
        default:
            func_801D3980_665ED0(actor, id);
            return;
        case 0:
            *D_801D8BA0_66B0F0[0] = D_801E8B20_67B070;
            *D_801D8BA0_66B0F0[1] = D_801E8B20_67B070;
            *D_801D8BA0_66B0F0[2] = D_801E8B20_67B070;
            func_801D2390_6648E0(D_801D8BA0_66B0F0[0]);
            func_801D2390_6648E0(D_801D8BA0_66B0F0[1]);
            func_801D2390_6648E0(D_801D8BA0_66B0F0[2]);
            func_800232E4_23EE4(D_801E7C20_67A170, 0);
            func_800232E4_23EE4(D_801E8120_67A670, 1);
            func_800232E4_23EE4(D_801E8620_67AB70, 2);
            break;
        case 8:
            func_80034E8C_35A8C(func_801D313C_66568C);
            return;
        case 0x6:
            func_80034E8C_35A8C(func_801D323C_66578C);
            return;
    }
    func_80034E8C_35A8C(func_801D46F8_666C48);
    p->time--;
}
