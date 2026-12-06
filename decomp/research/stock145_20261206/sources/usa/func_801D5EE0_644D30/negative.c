typedef struct {char a[0xA0]; unsigned char mode; char b[0x17]; short x,y,z,rx,ry,rz;} Entity;
extern int func_8000DD58_E958(int);
extern int func_801D5F64_644DB4(Entity *,void *);
int func_801D5EE0_644D30(Entity *o,void *arg) {
o->mode=2;
o->x=0;
o->y=8;
o->z=0;
o->rx=((func_8000DD58_E958(2)<<1)*160)-160; o->ry=0; o->rz=16*((func_8000DD58_E958(2)<<1)-1);
return func_801D5F64_644DB4(o,arg);
}
