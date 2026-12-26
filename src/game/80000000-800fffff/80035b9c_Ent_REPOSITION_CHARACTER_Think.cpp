/* Think__24Ent_REPOSITION_CHARACTERFv @ 80035b9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Class: the loader switch of 80067ad0 sends entity type 68 to 8026c2e0, which builds this class (vtable
   80312934); the Xbox build names type 68 ET_REPOSITION_CHARACTER. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Order;
struct Place;
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Place *v36();
};
/* functions of this file on the shared ActivityData */
struct ActivityDataFns : ActivityData {
    void Restart() {
        flags.half.f1 = 1;
        flags.half.f4 = 1;
        flags.half.f11 = 1;
    }
};
/* vtable 80312934 */
struct Order {
    char p0[0x1c - 0x0];
    Bits8 order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
    int target;
    Actor *entity;
    f32 heading;
};
extern "C" {
void Character_SetOrder(Character *, void *, int);
void Entity_trigger_target_as_self(Order *);
}
/* the order ends: its owner goes on to the next one */
static inline void Finish(Order *o) {
    o->order_flags.b1 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b3 = 1;
    Entity_trigger_target_as_self(o);
    if (!o->order_flags.b1 && c->order_cur == o) Character_SetOrder(c, c->order_default, 1);
}
extern char D_8035b330[];
extern "C" {
void Activities_StartMoveIntoPlace(ActivityData *, Place *, f32);
Actor *EntityManager_get_entity_mapped(void *, int);
}
extern "C" void Think__24Ent_REPOSITION_CHARACTERFv(Order *o) {
    if (!o->entity) o->entity = EntityManager_get_entity_mapped(D_8035b330, o->target);
    ((ActivityDataFns &)o->owner->activity.data).Restart();
    Activities_StartMoveIntoPlace(&o->owner->activity.data, o->entity->v36(), o->heading);
    Finish(o);
}
