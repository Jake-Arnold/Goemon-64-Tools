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

void func_80013164_13D64(Actor *actor, unsigned char red, unsigned char green, unsigned char blue) {
    volatile unsigned negative_check = 1;
    Palette *colors = &actor->colors;

    colors->light[0].target = red;
    colors->light[1].target = green;
    colors->light[2].target = blue;
    colors->light[0].step = (colors->light[0].target < colors->light[0].value
        ? -(colors->light[0].target - colors->light[0].value)
        : colors->light[0].target - colors->light[0].value) / colors->duration;
    colors->light[1].step = (colors->light[1].target < colors->light[1].value
        ? -(colors->light[1].target - colors->light[1].value)
        : colors->light[1].target - colors->light[1].value) / colors->duration;
    colors->light[2].step = (colors->light[2].target < colors->light[2].value
        ? -(colors->light[2].target - colors->light[2].value)
        : colors->light[2].target - colors->light[2].value) / colors->duration;
}
