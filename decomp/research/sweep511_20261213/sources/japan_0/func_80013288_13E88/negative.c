typedef struct {
    float value, target, step;
} Channel;
typedef struct {
    float duration;
    Channel base[3], light[3], shade[3];
} Palette;
typedef struct {
    char header[0x5C];
    Palette colors;
} Actor;

void func_80013288_13E88(Actor *actor, unsigned char red, unsigned char green, unsigned char blue) {
    volatile unsigned negative_check = 1;
    Palette *colors = &actor->colors;

    colors->shade[0].target = red;
    colors->shade[1].target = green;
    colors->shade[2].target = blue;
    colors->shade[0].step = (colors->shade[0].target < colors->shade[0].value
        ? -(colors->shade[0].target - colors->shade[0].value)
        : colors->shade[0].target - colors->shade[0].value) / colors->duration;
    colors->shade[1].step = (colors->shade[1].target < colors->shade[1].value
        ? -(colors->shade[1].target - colors->shade[1].value)
        : colors->shade[1].target - colors->shade[1].value) / colors->duration;
    colors->shade[2].step = (colors->shade[2].target < colors->shade[2].value
        ? -(colors->shade[2].target - colors->shade[2].value)
        : colors->shade[2].target - colors->shade[2].value) / colors->duration;
}
