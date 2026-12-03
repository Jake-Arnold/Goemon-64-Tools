extern unsigned func_80001DF0_29F0(unsigned file_id);
extern unsigned D_80054D44_55944[];

unsigned func_80001D94_2994(unsigned file_id) {
    if (func_80001DF0_29F0(file_id) == 17) {
        return 0x40000000;
    }
    if (file_id) {
        return D_80054D44_55944[file_id * 2] & 0x40000000;
    }
    return 0;
}
