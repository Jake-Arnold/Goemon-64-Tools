typedef struct { char header[0x1A]; unsigned short angle; char reserved[0x44]; } Pose;
extern void func_801D7BE8_593BB8(Pose *);

void func_801D7D30_593D00(void *actor, Pose *pose) {
    Pose target;
    unsigned short delta;

    func_801D7BE8_593BB8(&target);
    delta = target.angle - pose->angle;
    if (!((short)delta > 256)) delta = 256;
    if ((short)delta < -256) delta = -256;
    pose->angle += delta;
}
