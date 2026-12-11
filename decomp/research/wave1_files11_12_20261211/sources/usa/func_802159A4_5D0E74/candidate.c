typedef struct { char p[8]; float x,y,z; } Position;
int func_802159A4_5D0E74(Position *a,Position *b,unsigned char w) {
 float x, y, z;
 x=a->x;
 y=a->y;
 z=a->z;
 if (b->x-w < x && x < b->x+w && b->y-10.0f < y && y < b->y+10.0f && b->z-w < z && z < b->z+w) return 0x7fff;
 return 0;
}
