typedef struct {char pad[8]; float x,y,z; unsigned short ax,ay,az;} Position;
extern void func_80033A3C_3463C(int,int,int,float *,float *,float *);
int func_802154FC_5D09CC(Position *a,Position *b,unsigned char w) {
 float x,y,z;
 x=a->x;
 y=a->y;
 z=a->z;
 if(b->x-w < x && x < b->x+w && b->y-5.0f < y && y < b->y+w && b->z-w < z && z < b->z+w){
  if ((b->ay==0 || b->ay==0x200) && b->x-w < x && x < b->x+w && b->z-25.0f < z && z < b->z+25.0f) return 0x7fff;
  if ((b->ay==0x100 || b->ay==0x300) && b->x-25.0f < x && x < b->x+25.0f && b->z-w < z && z < b->z+w) return 0x7fff;
  if (b->ay!=0 && b->ay!=0x100 && b->ay!=0x200 && b->ay!=0x300){
   x-=b->x;
   y-=b->y;
   z-=b->z;
   func_80033A3C_3463C(0,b->ay,0,&x,&y,&z);
   if (-25.0f < x && x < 25.0f && -w < z && z < w) return 0x7fff;
  }
 }
 return 0;
}
