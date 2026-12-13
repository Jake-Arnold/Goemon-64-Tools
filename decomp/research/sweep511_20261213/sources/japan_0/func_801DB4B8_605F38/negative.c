typedef struct { char header[0x70]; float x, y, z; } Actor;
extern float sqrtf(float);
#pragma intrinsic(sqrtf)

unsigned short func_801DB4B8_605F38(Actor *actor, unsigned short amount, float x, float z) {
    volatile unsigned negative_check = 1;
    float input = sqrtf(x * x + z * z);
    float speed = sqrtf(actor->z * actor->z + actor->x * actor->x);

    return (unsigned short)((amount / input) * speed);
}
