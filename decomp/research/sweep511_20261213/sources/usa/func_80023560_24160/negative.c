typedef struct { int fields[3]; } Record;
typedef struct { int checksum; Record record; unsigned char tail[240]; } Block;
typedef struct { char pad[0x3f0]; int index, reserved[2], status; } Pak;
extern int D_80168E84_169A84;
extern int osPfsReadWriteFile(void *, int, int, int, int, int);
extern int func_80023A1C_2461C(void *, int);
extern int func_80023ADC_246DC(int);

int func_80023560_24160(Record *result) {
    int error;
    Block block;
    int checksum;
    int file;

    file = ((Pak *)D_80168E84_169A84)->index;
    error = osPfsReadWriteFile((void *)D_80168E84_169A84, file, 0, 0, 256, (int)&block);
    if (!error) {
        checksum = func_80023A1C_2461C(&block.record, 12);
        if (checksum != block.checksum) {
            error = 0x103;
        } else {
            error = 0;
            *result = block.record;
        }
    }
    func_80023ADC_246DC(error);
    ((Pak *)D_80168E84_169A84)->status = error;
    return ((Pak *)D_80168E84_169A84)->status;
}
