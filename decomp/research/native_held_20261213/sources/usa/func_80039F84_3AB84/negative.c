typedef unsigned char u8;
typedef unsigned short u16;
typedef struct {
    int inUse;
    u8 pad04[2];
    u8 flags;
    u8 pad07[81];
    u16 pan;
    u8 pad5A[86];
} Voice;
extern u8 D_801C09D0_1C15D0;
extern Voice D_801C0C28_1C1828[];
extern Voice *D_801C1728_1C2328;
extern u8 D_801C0A68_1C1668[][28];
extern void *D_8007A230_7AE30;
extern void alSynSetPan(void *, void *, int);

void func_80039F84_3AB84(void) {
    int i;
    Voice *v;
    if (D_801C09D0_1C15D0 != 0) {
        D_801C09D0_1C15D0 = 0;
        v = D_801C0C28_1C1828;
        i = 0;
        do {
            D_801C1728_1C2328 = v;
            if (D_801C1728_1C2328->inUse) {
                D_801C1728_1C2328->flags |= 1;
                alSynSetPan(D_8007A230_7AE30, D_801C0A68_1C1668[i], (u8)(D_801C1728_1C2328->pan >> 8) & 127);
            }
            v++;
            i++;
        } while (i != 15);
    }
}
