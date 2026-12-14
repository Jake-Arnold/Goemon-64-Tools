void func_8003A060_3AC60(void) {
    int i;
    if (D_801C09D0_1C15D0 == 0) {
        D_801C09D0_1C15D0 = 1;
        i = 0;
        for (; i < 16; i++) {
            D_801C1728_1C2328 = &D_801C0C28_1C1828[i];
            if (D_801C1728_1C2328->inUse) {
                D_801C1728_1C2328->flags |= 1;
                alSynSetPan(D_8007A230_7AE30, (ALVoice *)D_801C0A68_1C1668[i], 0x40);
            }
        }
    }
}
