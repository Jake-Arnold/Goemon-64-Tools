typedef struct { char pad[0x28]; float value; char more[0x68]; float length; } State;

float func_801D8738_6031B8(State *s, float duration) {
    if (!s) return 0.0f;
    if (0.0f < duration) {
        s->value += s->length / duration;
        if (s->length - 1.0f <= s->value) {
            s->value -= s->length - 1.0f;
            return 0.0f;
        }
        return s->value;
    }
    s->value -= s->length / (duration < 0.0f ? -duration : duration);
    if (s->value <= 0.0f) {
        s->value += s->length - 1.0f;
        return 0.0f;
    }
    return s->value;
}
