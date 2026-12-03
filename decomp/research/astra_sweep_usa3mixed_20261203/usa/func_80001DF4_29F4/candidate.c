extern unsigned func_80001E50_2A50(unsigned file_id);
extern unsigned D_80054AC4_556C4[];

unsigned func_80001DF4_29F4(unsigned file_id) {
    if (func_80001E50_2A50(file_id) == 17) {
        return 0x40000000;
    }
    if (file_id) {
        return D_80054AC4_556C4[file_id * 2] & 0x40000000;
    }
    return 0;
}
