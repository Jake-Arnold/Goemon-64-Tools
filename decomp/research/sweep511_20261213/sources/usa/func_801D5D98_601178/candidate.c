typedef struct { char header[0x70]; float x, y, z; } Actor;
extern float sqrtf(float);
#pragma intrinsic(sqrtf)

unsigned short func_801D5D98_601178(Actor *actor, unsigned short amount, float x, float z) {
    float input = sqrtf(x * x + z * z);
    float speed = sqrtf(actor->z * actor->z + actor->x * actor->x);

    return (unsigned short)((amount / input) * speed);
}
