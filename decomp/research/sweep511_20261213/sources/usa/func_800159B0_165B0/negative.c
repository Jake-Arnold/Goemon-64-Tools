typedef struct { int width, height, bits; } Grid;
extern void func_80016358_16F58(int, int, int);
extern int func_80015BB0_167B0(Grid *);
extern int func_80014CC4_158C4(int);
extern void func_80015C24_16824(Grid *, int, int, int);

void func_800159B0_165B0(Grid *grid) {
    int index, x, y;

    func_80016358_16F58(0, 0, 0);
    index = -1;
    while (index < grid->width * grid->height) {
        index += func_80015BB0_167B0(grid);
        if (!(index < grid->width * grid->height)) {
            x = index % grid->width;
            y = index / grid->width;
            func_80015C24_16824(grid, x, y, func_80014CC4_158C4(grid->bits));
        }
    }
}
