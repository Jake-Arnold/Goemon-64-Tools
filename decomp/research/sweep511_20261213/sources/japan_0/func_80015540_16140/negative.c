typedef struct { int width, height, bits; } Grid;
extern void func_80015EE8_16AE8(int, int, int);
extern int func_80015740_16340(Grid *);
extern int func_80014854_15454(int);
extern void func_800157B4_163B4(Grid *, int, int, int);

void func_80015540_16140(Grid *grid) {
    int index, x, y;

    func_80015EE8_16AE8(0, 0, 0);
    index = -1;
    while (index < grid->width * grid->height) {
        index += func_80015740_16340(grid);
        if (!(index < grid->width * grid->height)) {
            x = index % grid->width;
            y = index / grid->width;
            func_800157B4_163B4(grid, x, y, func_80014854_15454(grid->bits));
        }
    }
}
