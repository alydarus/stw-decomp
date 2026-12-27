/* OnEnter__22Ent_ACT_CIVILIAN_PANICFP15EntityInterface @ 80031130  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: path_active, path_last_point (800ecdbc). */
/* Class: the loader switch of 80067ad0 sends entity type 165 to 8026ff48, which builds this class (vtable
   80313a10); the Xbox build names type 165 ET_ACT_CIVILIAN_PANIC. vm73: slot +0x124 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 80313a10 */
struct Ent_ACT_CIVILIAN_PANIC {
    char p0[0x20 - 0x0];
    Character *owner;
    char p24[0x6c - 0x24];
    int state;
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
extern "C" void Ent_ACT_CIVILIAN_PANIC_SetState6(Ent_ACT_CIVILIAN_PANIC *);
extern "C" void OnEnter__22Ent_ACT_CIVILIAN_PANICFP15EntityInterface(Ent_ACT_CIVILIAN_PANIC *o) {
    RemoveBody(o->owner);
    o->state = 6;
    Ent_ACT_CIVILIAN_PANIC_SetState6(o);
}
