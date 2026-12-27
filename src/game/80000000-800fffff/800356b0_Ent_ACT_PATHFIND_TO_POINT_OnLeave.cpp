/* OnLeave__25Ent_ACT_PATHFIND_TO_POINTFP15EntityInterfaceP14CharacterOrder @ 800356b0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: path_active, path_last_point (800ecdbc). */
/* Class: the loader switch of 80067ad0 sends entity type 103 to 8026d540, which builds this class (vtable
   80312bcc); the Xbox build names type 103 ET_ACT_PATHFIND_TO_POINT. vm74: slot +0x128 of that vtable. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
/* vtable 80312bcc */
struct Ent_ACT_PATHFIND_TO_POINT {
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
extern "C" void OnLeave__25Ent_ACT_PATHFIND_TO_POINTFP15EntityInterfaceP14CharacterOrder(Ent_ACT_PATHFIND_TO_POINT *o) {
    RemoveBody(o->owner);
}
