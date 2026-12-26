/* Ent_ACT_PATROL_vm73 @ 8002fe84  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: path_active, path_last_point (800ecdbc); walk_activity, walk_state (800ed910 / 800edea0: walk to a
   place, last activity id and step). */
/* class: the loader switch of 80067ad0 sends entity type 13 to 80269db4, which builds the class of vtable 80313ca8;
   Xbox switch 138791, case 136457, names type 13 ET_ACT_PATROL.
   vm73: slot +0x124 of that table. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* other class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 80313ca8 */
struct Ent_ACT_PATROL {
    char p0[0x20 - 0x0];
    Character *owner;
};
extern char D_8038f4f4[];
extern "C" {
void SetActive__4PathFb(PathBody *, int);
void PathSlots_Release(void *, PathBody *);
}
/* same block in exact 800456fc */
static inline void RemoveBody(Character *c) {
    PathSlots_Release(D_8038f4f4, &c->path);
    c->path.has_goal = 0;
    c->path.last_point = 0;
    SetActive__4PathFb(&c->path, 0);
    c->path.flags76.b3 = 0;
    c->path.flags76.b6 = 0;
    c->path.flags76.b5 = 1;
    c->path.flags77.b0 = 0;
    c->path.flags76.b7 = 1;
    c->path.flags77.b1 = 0;
    c->path.target = 0;
}
static inline void SetIdle(Character *c) {
    c->walk_activity = 211;
    c->walk_state = 0;
}
extern "C" void OnEnter__14Ent_ACT_PATROLFP15EntityInterface(Ent_ACT_PATROL *o) {
    RemoveBody(o->owner);
    SetIdle(o->owner);
}
