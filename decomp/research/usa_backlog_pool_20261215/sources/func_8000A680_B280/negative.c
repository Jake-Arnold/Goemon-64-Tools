typedef unsigned short u16;
typedef int s32;

void func_8000A680_B280(s32 *values, u16 *keys, s32 n) {
    s32 i, j;
    s32 v;
    u16 k;
    for (i = 2; i < n; ++i) {
        k = keys[i]; v = values[i];
        for (j = i - 1; j >= 0 && k < keys[j]; --j) {
            keys[j+1] = keys[j]; values[j+1] = values[j];
        }
        keys[j+1] = k;
        values[j+1] = v;
    }
}
