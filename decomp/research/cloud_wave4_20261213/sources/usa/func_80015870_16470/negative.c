extern int D_80168174_168D74, D_80168178_168D78;
extern int func_80014CC4_158C4(unsigned int);
extern void func_80016254_16E54(void *, int, int, int);

void func_80015870_16470(void *grid, int x, int y, int value) {
    int active = 0;
    for (;;) {
        switch (func_80014CC4_158C4(2)) {
        case 0:
            if (!func_80014CC4_158C4(1)) return;
            if (func_80014CC4_158C4(1) == 0) x -= 2;
            else x += 2;
            break;
        case 1:
            x--;
            break;
        case 2:
            break;
        case 3:
            x++;
            break;
        }
        if (x >= D_80168174_168D74) return;
        if (++y >= D_80168178_168D78) active = 0;
        if (active) func_80016254_16E54(grid, x, y, value);
    }
}
