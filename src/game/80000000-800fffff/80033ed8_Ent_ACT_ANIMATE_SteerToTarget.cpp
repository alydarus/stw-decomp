/* 80033ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_ANIMATE_SteerToTarget */
/* Field names: activity (character_generated.h); heading (8002add4); facing_entity_id (8006a218 finds the entity by
   this number). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Anim { Bits flags; char p1[7]; int id; };
struct Entity { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual const struct V4 *GetPosition();    /* slot +0x98 */ };
struct Character { char p0[0x24c]; Anim activity; bool Moving() {
        bool moving = false;
        if (activity.flags.b5 || activity.flags.b6) moving = true;
        return moving;
    } };
struct O { char p0[0x20]; Character *owner; char p24[0x40]; f32 heading; char p68[0xc]; u32 facing_entity_id; };
extern "C" char D_8035b330[];
extern "C" void Activities_StartSteerBase_v1(Anim *, const V4 *, int, f32);
extern "C" void Activities_StartSteerBase_v2(Anim *, f32, int);
extern "C" u8 Entity_is_enabled_with_parents(Entity *);
extern "C" Entity *EntityManager_get_entity_mapped(void *, u32);
extern "C" void Ent_ACT_ANIMATE_SteerToTarget(O *o) {
    Character *u = o->owner;
    Anim *anim = &u->activity;
    if (anim->id != 5 && u->Moving()) {
        if (o->facing_entity_id) {
            Entity *e = EntityManager_get_entity_mapped(D_8035b330, o->facing_entity_id);
            if (e && Entity_is_enabled_with_parents(e)) Activities_StartSteerBase_v1(&o->owner->activity, e->GetPosition(), 388, 0.0f);
        } else {
            Activities_StartSteerBase_v2(anim, o->heading, 388);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Anim, AT(Anim, flags, Shared_ActivityData, flags) && AT(Anim, id, Shared_ActivityData, id));
SAME_LAYOUT(Character, AT(Character, activity, Shared_Character, activity));
