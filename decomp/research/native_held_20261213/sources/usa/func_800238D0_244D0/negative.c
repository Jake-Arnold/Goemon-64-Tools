typedef signed int s32;
extern s32 osPfsFileState(void *, s32, void *);
typedef struct { unsigned char d[32]; } Slot;
typedef struct {
    unsigned char pad[0x1B0];
    Slot slots[16];
    unsigned char flag[16];
    unsigned char pad3C0[0x30];
    int index, reserved[2], status;
} Pak;
extern Pak *D_80168E84_169A84;

s32 func_800238D0_244D0(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        D_80168E84_169A84->flag[i] = osPfsFileState(D_80168E84_169A84, i, &D_80168E84_169A84->slots[i]);
        if (D_80168E84_169A84->flag[i] == 5 || D_80168E84_169A84->flag[i] == 2 || D_80168E84_169A84->flag[i] == 3) {
            D_80168E84_169A84->status = D_80168E84_169A84->flag[i];
            return D_80168E84_169A84->status;
        }
    }
    D_80168E84_169A84->status = 0;
    return D_80168E84_169A84->status;
}
