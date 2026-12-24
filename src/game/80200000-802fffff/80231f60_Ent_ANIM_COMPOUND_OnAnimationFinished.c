/* 80231f60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnAnimationFinished__17Ent_ANIM_COMPOUNDFv */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0xa4]; } E;
typedef struct { E *tab; int pad[4]; } T;
typedef struct { char p[0x64]; u8 b64; char p65[3]; int x68; u8 b6c; char p6d[3]; int x70; char p74[0x18]; void *x8c; char p90[8]; u8 b98; } O;
extern T D_8038d280;
extern char D_8035b330[];
extern void Entity_trigger_self(O *);
extern void RigidBody_Reset(E *);
extern void EntityManager_trigger(void *, void *, O *);
extern void Ent_ANIM_COMPOUND_UpdateParts(O *);
extern void Ent_ANIM_COMPOUND_UpdateCollision(O *);
void OnAnimationFinished__17Ent_ANIM_COMPOUNDFv(O *o) {
    switch (o->b98) {
    case 1:
        o->b98 = o->b98 + 1;
        Entity_trigger_self(o);
        if (o->b6c) RigidBody_Reset(&D_8038d280.tab[o->x70]);
        break;
    case 3:
        o->b98 = 0;
        if (o->x8c) EntityManager_trigger(D_8035b330, o->x8c, o);
        if (o->b64) RigidBody_Reset(&D_8038d280.tab[o->x68]);


        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(o);
    Ent_ANIM_COMPOUND_UpdateCollision(o);
}
