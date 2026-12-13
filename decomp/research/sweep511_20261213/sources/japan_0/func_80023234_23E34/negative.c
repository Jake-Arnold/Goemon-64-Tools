typedef struct { int fields[3]; } Record;
typedef struct { int checksum; Record record; unsigned char tail[240]; } Block;
typedef struct { char pad[0x3f0]; int index, reserved[2], status; } Pak;
extern Pak *D_8016E664_16F264;
extern int osPfsReadWriteFile(void *, int, int, int, int, void *);
extern int func_800236E4_242E4(void *, int);
extern int func_800237A4_243A4(int);

int func_80023234_23E34(Record *result) {
    int error;
    Block block;
    int checksum;
    int file;

    file = D_8016E664_16F264->index;
    error = osPfsReadWriteFile(D_8016E664_16F264, file, 0, 0, 256, &block);
    if (!error) {
        checksum = func_800236E4_242E4(&block.record, 12);
        if (checksum != block.checksum) {
            error = 0x103;
        } else {
            error = 0;
            *result = block.record;
        }
    }
    func_800237A4_243A4(error);
    D_8016E664_16F264->status = error;
    return D_8016E664_16F264->status;
}
