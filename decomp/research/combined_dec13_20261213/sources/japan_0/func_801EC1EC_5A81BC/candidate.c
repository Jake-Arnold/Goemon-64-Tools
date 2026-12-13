typedef struct { unsigned char pad[0x98]; unsigned short state; } Actor;
extern int func_801EC320_5A82F0(Actor *);
extern void func_801E019C_59C16C(Actor *, int);
extern void func_801EC0AC_5A807C(Actor *);
extern void func_801EC06C_5A803C(Actor *);
extern void func_801E7468_5A3438(Actor *);
extern void func_801EC140_5A8110(Actor *);
void func_801EC1EC_5A81BC(Actor *a, int i) {
    switch (func_801EC320_5A82F0(a)) {
    case 0:
        if (i != 0) func_801E019C_59C16C(a, 0x38);
        break;
    case 3:
        func_801EC0AC_5A807C(a);
        func_801EC06C_5A803C(a);
        func_801E019C_59C16C(a, 0);
        break;
    case 4:
        func_801EC0AC_5A807C(a);
        func_801EC06C_5A803C(a);
        func_801E7468_5A3438(a);
        func_801E019C_59C16C(a, 0x17);
        break;
    case 5:
        func_801EC140_5A8110(a);
        func_801E019C_59C16C(a, 0x36);
        break;
    case 1:
        if (i != 1) func_801E019C_59C16C(a, 0x35);
        break;
    case 2:
        if (a->state) {
            func_801EC0AC_5A807C(a);
            func_801EC06C_5A803C(a);
            func_801E019C_59C16C(a, 0);
        } else if (i != 2) {
            func_801E019C_59C16C(a, 0x37);
        }
        break;
    }
}
