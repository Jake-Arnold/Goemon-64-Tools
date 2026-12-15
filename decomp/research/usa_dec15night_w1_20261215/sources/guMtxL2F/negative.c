void guMtxL2F(float out[4][4], unsigned *src) {
    int i, j;
    unsigned a, b;
    int ca, cb;
    unsigned *hi = src;
    unsigned *lo = src + 8;
    for (i=0; i<3; i++) for (j=0; j<2; j++) {
        a = (*hi & 0xffff0000) | ((*lo >> 16) & 0xffff);
        b = ((*hi << 16) & 0xffff0000) | (*lo & 0xffff);
        ca = *(int *)&a;
        cb = *(int *)&b;
        out[i][j*2] = ca * (1.0f / 65536.0f);
        out[i][j*2+1] = cb * (1.0f / 65536.0f);
        hi++; lo++;
    }
}
