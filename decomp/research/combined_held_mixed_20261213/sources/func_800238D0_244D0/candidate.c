extern s32 osPfsFileState(void *, s32, void *);
typedef struct { unsigned char d[32]; } OtherSlot;
typedef struct {
    unsigned char pad[0x1B0];
    OtherSlot slots[16];
    unsigned char flag[16];
    unsigned char pad3C0[0x30];
    int index, reserved[2], status;
} OtherHeldPak;

s32 func_800238D0_244D0(void) {
    s32 i;
    for (i = 0; i < 16; i++) {
        ((OtherHeldPak *)D_80168E84_169A84)->flag[i] = osPfsFileState((void *)D_80168E84_169A84, i, &((OtherHeldPak *)D_80168E84_169A84)->slots[i]);
        if (((OtherHeldPak *)D_80168E84_169A84)->flag[i] == 4 || ((OtherHeldPak *)D_80168E84_169A84)->flag[i] == 2 || ((OtherHeldPak *)D_80168E84_169A84)->flag[i] == 3) {
            ((OtherHeldPak *)D_80168E84_169A84)->status = ((OtherHeldPak *)D_80168E84_169A84)->flag[i];
            return ((OtherHeldPak *)D_80168E84_169A84)->status;
        }
    }
    ((OtherHeldPak *)D_80168E84_169A84)->status = 0;
    return ((OtherHeldPak *)D_80168E84_169A84)->status;
}
