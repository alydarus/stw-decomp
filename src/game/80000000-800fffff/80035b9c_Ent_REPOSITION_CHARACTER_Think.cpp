/* Ent_REPOSITION_CHARACTER_Think @ 80035b9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: flags239 (character_generated.h); squad_filter (8002eb34 compares both); order_default (80044474);
   order_flags (character_hit_800468e0.h: type +0x18, flags +0x1c, owner +0x20). */
/* Class: the loader switch of 80067ad0 sends entity type 68 to 8026c2e0, which builds this class (vtable
   80312934); the Xbox build names type 68 ET_REPOSITION_CHARACTER. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Ent_REPOSITION_CHARACTER;
struct Place;
struct Actor {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual Place *v36();
};
struct Activity {
    Bits x0;
    Bits x1;
    char p2[0x8 - 0x2];
    int id;
    void *vtable;       /* declared as virtual functions where they are called */
    void Restart() {
        x0.b6 = 1;
        x0.b3 = 1;
        x1.b4 = 1;
    }
};
struct Character {
    char p0[0x239 - 0x0];
    Bits flags239;
    char p23a[0x24c - 0x23a];
    Activity activity;      /* the running one, in a slot of 0x80 bytes */
    char p25c[0x2cc - 0x25c];
    char p2cc[0x53c - 0x2cc];
    Ent_REPOSITION_CHARACTER *order;
    char p540[0x554 - 0x540];
    int order_default;
};
/* vtable 80312934 */
struct Ent_REPOSITION_CHARACTER {
    char p0[0x1c - 0x0];
    Bits order_flags;
    char p1d[0x20 - 0x1d];
    Character *owner;
    char p24[0x50 - 0x24];
    u32 squad_filter;
    int target;
    Actor *entity;
    f32 x5c;
};
extern "C" {
void Character_SetOrder(Character *, int, int);
void Entity_trigger_self(Ent_REPOSITION_CHARACTER *);
}
/* the order ends: its owner goes on to the next one */
static inline void Finish(Ent_REPOSITION_CHARACTER *o) {
    o->order_flags.b6 = 0;
    Character *c = o->owner;
    if (o->squad_filter) c->flags239.b4 = 1;
    Entity_trigger_self(o);
    if (!o->order_flags.b6 && c->order == o) Character_SetOrder(c, c->order_default, 1);
}
extern char D_8035b330[];
extern "C" {
void Activities_StartMoveIntoPlace(Activity *, Place *, f32);
Actor *EntityManager_get_entity_mapped(void *, int);
}
extern "C" void Ent_REPOSITION_CHARACTER_Think(Ent_REPOSITION_CHARACTER *o) {
    if (!o->entity) o->entity = EntityManager_get_entity_mapped(D_8035b330, o->target);
    o->owner->activity.Restart();
    Activities_StartMoveIntoPlace(&o->owner->activity, o->entity->v36(), o->x5c);
    Finish(o);
}
