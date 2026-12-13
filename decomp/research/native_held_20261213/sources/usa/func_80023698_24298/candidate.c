typedef struct { int fields[3]; } Record;
typedef struct { int checksum; Record record; unsigned char tail[240]; } Block;
typedef struct { unsigned char d[32]; } Slot;
typedef struct {
    unsigned char pad[0x1B0];
    Slot slots[16];
    unsigned char flag[16];
    unsigned char pad3C0[0x30];
    int index, reserved[2], status;
} Pak;
extern Pak *D_80168E84_169A84;
extern int osPfsReadWriteFile(void *, int, int, int, int, unsigned char *);
extern int func_80023A1C_2461C(void *, int);
extern int func_80023ADC_246DC(int);
extern int func_80023560_24160(Record *);
extern void osWritebackDCache(void *, int);

int func_80023698_24298(Record *input) {
    int error;
    Block block;
    char spare[8];
    Record output;
    int i;
    unsigned char *p, *q;
    block.record = *input;
    block.checksum = func_80023A1C_2461C(&block.record, 12);
    osWritebackDCache(&block, 16);
    error = osPfsReadWriteFile(D_80168E84_169A84, D_80168E84_169A84->index, 1, 0, 256, (unsigned char *)&block);
    if (!error && !func_80023560_24160(&output)) {
        p = (unsigned char *)&block.record;
        q = (unsigned char *)&output;
        for (i = 0; i < 12; i++) {
            if (*p++ != *q++) {
                error = 6;
                break;
            }
        }
    }
    func_80023ADC_246DC(error);
    D_80168E84_169A84->status = error;
    return D_80168E84_169A84->status;
}
