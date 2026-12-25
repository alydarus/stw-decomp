/* Ent_ANIM_COMPOUND_minus @ 8023273c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
/* E: 0xa4-byte entry of the table D_8038D280 (as in 8022803c); field names are address names */
struct E { char pad0[0x20]; int v20; float v24; char pad28[0x7c]; };
extern char D_8038D280[];
void RigidBody_Finish(struct E *, int);
void RigidBody_Pose(struct E *);
void Ent_ANIM_COMPOUND_UpdateParts(void *);
void Ent_ANIM_COMPOUND_UpdateCollision(void *);
struct T { char pad0[0x64]; u8 v64; char pad65[3]; int index; char pad6c[0x2c]; u8 state; };
void minus__17Ent_ANIM_COMPOUNDFi(struct T *t) {
    struct E *e;
    float f;
    switch (t->state) {
    case 0:
        t->state = 1;
        if (t->v64) {
            e = &(*(struct E **)D_8038D280)[t->index];
            RigidBody_Finish(e, 0);
            f = e->v24;
            e->v20 = (int)(f / 0.1f);
            RigidBody_Pose(e);
        }
    case 1:
        if (t->v64) {
            e = &(*(struct E **)D_8038D280)[t->index];
            RigidBody_Finish(e, 0);
            f = e->v24;
            e->v20 = (int)(f / 0.1f);
            RigidBody_Pose(e);
        }
        t->state = 2;
        break;
    case 3:
        Ent_ANIM_COMPOUND_UpdateParts(t);
        t->state = 2;
        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(t);
    Ent_ANIM_COMPOUND_UpdateCollision(t);
}
