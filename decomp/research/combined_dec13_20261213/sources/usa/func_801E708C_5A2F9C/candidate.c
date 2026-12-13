typedef struct { unsigned char pad[0x98]; unsigned short state; } Actor;
extern int func_801E71D0_5A30E0(Actor *);
extern void func_801DACDC_596BEC(Actor *, int);
extern void func_801E6F4C_5A2E5C(Actor *);
extern void func_801E6F00_5A2E10(Actor *);
extern void func_801E2220_59E130(Actor *);
extern void func_801E6FE0_5A2EF0(Actor *);
void func_801E708C_5A2F9C(Actor *a, int i) {
    short *mode = *(short **)((char *)a+0x5C);
    *mode = 1;
    *(int *)((char *)a+0x48) = 0;
    switch (func_801E71D0_5A30E0(a)) {
    case 0:
        if (i != 0) func_801DACDC_596BEC(a, 0x38);
        break;
    case 3:
        func_801E6F4C_5A2E5C(a);
        func_801E6F00_5A2E10(a);
        func_801DACDC_596BEC(a, 0);
        break;
    case 4:
        func_801E6F4C_5A2E5C(a);
        func_801E6F00_5A2E10(a);
        func_801E2220_59E130(a);
        func_801DACDC_596BEC(a, 0x17);
        break;
    case 5:
        func_801E6FE0_5A2EF0(a);
        func_801DACDC_596BEC(a, 0x36);
        break;
    case 1:
        if (i != 1) func_801DACDC_596BEC(a, 0x35);
        break;
    case 2:
        if (a->state) {
            func_801E6F4C_5A2E5C(a);
            func_801E6F00_5A2E10(a);
            func_801DACDC_596BEC(a, 0);
        } else if (i != 2) {
            func_801DACDC_596BEC(a, 0x37);
        }
        break;
    }
}
