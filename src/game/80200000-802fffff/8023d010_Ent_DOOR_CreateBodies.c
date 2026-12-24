/* 8023d010 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_DOOR_CreateBodies */
#include "match/ctx.h"
typedef struct { char p[0xc]; void *parent; char q[0x20 - 0x10]; char listener[0x14]; void *open_clip; int open_model; void *close_clip; int close_model; char r[0x58 - 0x44]; char matrix[0x40]; int open_body, close_body; } O;
extern char D_8038d280[];
extern int RigidBodies_Create(void *, int, void *, int, void *, void *, void *);
void Ent_DOOR_CreateBodies(O *o) {
    void *s = o;
    void *c = o->parent;
    if (o != 0) s = ((O *)s)->listener;
    o->open_body = RigidBodies_Create(D_8038d280, o->open_model, o->open_clip, 4, s, c, o->matrix);
    s = o;
    c = o->parent;
    if (o != 0) s = o->listener;
    o->close_body = RigidBodies_Create(D_8038d280, o->close_model, o->close_clip, 4, s, c, o->matrix);
}
