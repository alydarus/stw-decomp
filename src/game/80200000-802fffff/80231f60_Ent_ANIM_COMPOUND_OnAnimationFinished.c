/* 80231f60 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnAnimationFinished__17Ent_ANIM_COMPOUNDFv */
#include "match/ent_anim_compound.h"
extern RigidBodies D_8038d280;
extern char D_8035b330[];    /* entity manager */
extern void Entity_trigger_self(Ent_ANIM_COMPOUND *);
extern void RigidBody_Reset(RigidBody *);
extern void EntityManager_trigger(void *, u32, Ent_ANIM_COMPOUND *);
extern void Ent_ANIM_COMPOUND_UpdateParts(Ent_ANIM_COMPOUND *);
extern void Ent_ANIM_COMPOUND_UpdateCollision(Ent_ANIM_COMPOUND *);
void OnAnimationFinished__17Ent_ANIM_COMPOUNDFv(Ent_ANIM_COMPOUND *o) {
    switch (o->state) {
    case 1:
        o->state = o->state + 1;
        Entity_trigger_self(o);
        if (o->has_back) RigidBody_Reset(&D_8038d280.bodies[o->back_body]);
        break;
    case 3:
        o->state = 0;
        if (o->back_target) EntityManager_trigger(D_8035b330, o->back_target, o);
        if (o->has_forward) RigidBody_Reset(&D_8038d280.bodies[o->forward_body]);
        break;
    }
    Ent_ANIM_COMPOUND_UpdateParts(o);
    Ent_ANIM_COMPOUND_UpdateCollision(o);
}
