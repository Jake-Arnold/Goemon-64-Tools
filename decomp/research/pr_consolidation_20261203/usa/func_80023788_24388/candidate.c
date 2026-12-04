/* USA Controller Pak free-space query. The existing owner stores the PFS pointer in a 32-bit slot. */
extern int D_80168E84_169A84;
extern int func_80023ADC_246DC(int);
extern int osPfsFreeBlocks(void *, int *);

int func_80023788_24388(void) {
    int status;
    int blocks;

    status = osPfsFreeBlocks((void *)D_80168E84_169A84, &blocks);
    func_80023ADC_246DC(status);
    *(int *)((signed char *)D_80168E84_169A84 + 0x408) = blocks / 256;
    *(int *)((signed char *)D_80168E84_169A84 + 0x3FC) = status;
    return *(int *)((signed char *)D_80168E84_169A84 + 0x3FC);
}
