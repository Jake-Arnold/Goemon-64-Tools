extern int D_8016D954_16E554, D_8016D958_16E558;
extern int func_80014854_15454(unsigned int);
extern void func_80015DE4_169E4(void *, int, int, int);

void func_80015400_16000(void *grid, int x, int y, int value) {
    int active = 1;
    for (;;) {
        switch (func_80014854_15454(2)) {
        case 0:
            if (!func_80014854_15454(1)) return;
            if (func_80014854_15454(1) == 0) x -= 2;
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
        if (x >= D_8016D954_16E554) return;
        if (++y >= D_8016D958_16E558) active = 0;
        if (active) func_80015DE4_169E4(grid, x, y, value);
    }
}
