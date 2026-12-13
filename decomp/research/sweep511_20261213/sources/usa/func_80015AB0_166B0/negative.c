typedef struct { int width, height, bits; } Grid;
extern void func_80016480_17080(int, int, int);
extern int func_80015BB0_167B0(Grid *);
extern int func_80014CC4_158C4(int);
extern void func_80015D90_16990(Grid *, int, int, int);

void func_80015AB0_166B0(Grid *grid) {
    int index, x, y;

    func_80016480_17080(0, 0, 0);
    index = -1;
    while (index < grid->width * grid->height) {
        index += func_80015BB0_167B0(grid);
        if (!(index < grid->width * grid->height)) {
            x = index % grid->width;
            y = index / grid->width;
            func_80015D90_16990(grid, x, y, func_80014CC4_158C4(grid->bits));
        }
    }
}
