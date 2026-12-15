typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
#define FIELD(p,T,off) (*(T)((u8 *)(p) + (off)))
typedef struct {u8 first[24]; f32 x,y,z; u8 pad[20]; s16 state; u8 end[14];} Result;
extern f32 sqrtf(f32);
#pragma intrinsic(sqrtf)
extern void func_8002A458_2B058(Result *,f32,f32,f32,f32,f32,f32);
extern void func_80033898_34498(u16,u16,u16,f32 *,f32 *,f32 *);

f32 func_801E5EC4_5A1DD4(u8 *arg0, u8 *arg1, s32 mode) {
    u8 *pose0 = FIELD(arg0, u8 **, 0x18);
    u8 *pose1 = FIELD(arg1, u8 **, 0x18);
    f32 ax,ay,az,bx,by,bz,cx,cy,cz;
    Result a,b,c;
    f32 da,db,d,r;
    f32 pad[1];
    f32 x,y,z;
    y = x = 0.0f;
    z = FIELD(arg0,f32 *,0xE4);
    func_80033898_34498(FIELD(pose0,u16 *,0x14),FIELD(pose0,u16 *,0x16),FIELD(pose0,u16 *,0x18),&x,&y,&z);

    ax = mode == 0 ? 10.0f : 10.0f;
    ay = mode == 0 ? 0.0f : 0.0f;
    az = (mode == 0 ? 10.0f : 21.0f) + FIELD(arg0,f32 *,0xE4);
    func_80033898_34498(FIELD(pose0,u16 *,0x14),FIELD(pose0,u16 *,0x16),FIELD(pose0,u16 *,0x18),&ax,&ay,&az);
    func_8002A458_2B058(&a, FIELD(pose1,f32 *,8)+ax, FIELD(pose1,f32 *,0xC)+ay, FIELD(pose1,f32 *,0x10)+az, x,y,z);

    bx = mode == 0 ? -10.0f : -10.0f;
    by = mode == 0 ? 0.0f : 0.0f;
    bz = (mode == 0 ? 10.0f : 21.0f) + FIELD(arg0,f32 *,0xE4);
    func_80033898_34498(FIELD(pose0,u16 *,0x14),FIELD(pose0,u16 *,0x16),FIELD(pose0,u16 *,0x18),&bx,&by,&bz);
    func_8002A458_2B058(&b, FIELD(pose1,f32 *,8)+bx, FIELD(pose1,f32 *,0xC)+by, FIELD(pose1,f32 *,0x10)+bz, x,y,z);

    cx = mode == 0 ? 0.0f : 0.0f;
    cy = mode == 0 ? 10.0f : 10.0f;
    cz = (mode == 0 ? 10.0f : 21.0f) + FIELD(arg0,f32 *,0xE4);
    func_80033898_34498(FIELD(pose0,u16 *,0x14),FIELD(pose0,u16 *,0x16),FIELD(pose0,u16 *,0x18),&cx,&cy,&cz);
    func_8002A458_2B058(&c, FIELD(pose1,f32 *,8)+cx, FIELD(pose1,f32 *,0xC)+cy, FIELD(pose1,f32 *,0x10)+cz, x,y,z);

    if (a.state) goto valid;
    if (b.state) goto valid;
    if (c.state) goto valid;
    return FIELD(arg0,f32 *,0xE4);
valid:
    da = a.state == 0x7FFF ? a.x*a.x + a.y*a.y + a.z*a.z : 0.0f;
    db = b.state == 0x7FFF ? b.x*b.x + b.y*b.y + b.z*b.z : 0.0f;
    d = db <= da ? da : db;
    r = FIELD(arg0,f32 *,0xE4) - sqrtf(d);
    if (r < 0.0) r = 0.0;
    return r;
}
