typedef struct { char header[0x1A]; unsigned short angle; char reserved[0x44]; } Pose;
extern void func_801D25EC_58E4FC(Pose *);

void func_801D2734_58E644(void *actor, Pose *pose) {
    Pose target;
    unsigned short delta;

    func_801D25EC_58E4FC(&target);
    delta = target.angle - pose->angle;
    if (!((short)delta > 256)) delta = 256;
    if ((short)delta < -256) delta = -256;
    pose->angle += delta;
}
