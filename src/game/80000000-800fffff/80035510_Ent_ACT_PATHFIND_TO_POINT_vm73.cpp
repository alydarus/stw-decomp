/* OnEnter__25Ent_ACT_PATHFIND_TO_POINTFP15EntityInterface @ 80035510  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: path_active, path_last_point (800ecdbc); walk_activity, walk_state (800ed910 / 800edea0: walk to a
   place, last activity id and step). */
/* Class: the loader switch of 80067ad0 sends entity type 103 to 8026d540, which builds this class (vtable
   80312bcc); the Xbox build names type 103 ET_ACT_PATHFIND_TO_POINT. vm73: slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Actor;
/* vtable 80312bcc */
struct Ent_ACT_PATHFIND_TO_POINT {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x54 - 0x24];
    int target;
    Actor *entity;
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
extern char D_8035b330[];
extern "C" Actor *EntityManager_get_entity_mapped(void *, int);
extern "C" void OnEnter__25Ent_ACT_PATHFIND_TO_POINTFP15EntityInterface(Ent_ACT_PATHFIND_TO_POINT *o) {
    SetIdle(o->owner);
    RemoveBody(o->owner);
    o->entity = EntityManager_get_entity_mapped(D_8035b330, o->target);
}
