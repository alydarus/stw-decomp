/* 8023d010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DOOR_CreateBodies */
#include "match/ctx.h"
typedef struct { char p[0xc]; void *xc; char q[0x20 - 0x10]; char sub[0x14]; void *x34; int x38; void *x3c; int x40; char r[0x58 - 0x44]; char x58[0x40]; int x98, x9c; } O;
extern char D_8038d280[];
extern int RigidBodies_Create(void *, int, void *, int, void *, void *, void *);
void Ent_DOOR_CreateBodies(O *o) {
    void *s = o;
    void *c = o->xc;
    if (o != 0) s = (char *)s + 0x20;
    o->x98 = RigidBodies_Create(D_8038d280, o->x38, o->x34, 4, s, c, o->x58);
    s = o;
    c = o->xc;
    if (o != 0) s = o->sub;
    o->x9c = RigidBodies_Create(D_8038d280, o->x40, o->x3c, 4, s, c, o->x58);
}
