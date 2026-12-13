typedef struct { char reserved[0x10]; int type; } Filter;
typedef struct { char reserved[0x1C]; Filter **sources; } Mix;
typedef struct { char reserved[0x4C]; } Bus;
typedef struct { char reserved[0x30]; Mix *mix; Bus *buses; } Synth;

void *alSynGetFXRef(Synth *synth, short bus, short index) {
    Mix *mix = synth->mix;
    Filter **inputs = mix->sources;
    if (inputs[0]->type == 5) {
        return (char *)&synth->buses[bus] + 0x2C * index + 0x1f;
    }
    return 0;
}
