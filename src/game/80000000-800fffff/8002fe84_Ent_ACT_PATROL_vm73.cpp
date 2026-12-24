/* Ent_ACT_PATROL_vm73 @ 8002fe84  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: path_active, path_last_point (800ecdbc); walk_activity, walk_state (800ed910 / 800edea0: walk to a
   place, last activity id and step). */
/* class: the loader switch of 80067ad0 sends entity type 13 to 80269db4, which builds the class of vtable 80313ca8;
   Xbox switch 138791, case 136457, names type 13 ET_ACT_PATROL.
   vm73: slot +0x124 of that table. */
//CPP
#include "match/ctx.h"

/* other class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct CharacterBody {
    char p0[0x76 - 0x0];
    Bits x76;
    Bits x77;
    char p78[0x90 - 0x78];
    int x90;
};
struct Character {
    char p0[0x2d8 - 0x0];
    int walk_activity;
    int walk_state;
    char p2e0[0x450 - 0x2e0];
    CharacterBody body;
    char p4e4[0x4fa - 0x4e4];
    u8 path_last_point;
    u8 path_active;
};
/* vtable 80313ca8 */
struct Ent_ACT_PATROL {
    char p0[0x20 - 0x0];
    Character *owner;
};
extern char D_8038f4f4[];
extern "C" {
void SetActive__4PathFb(CharacterBody *, int);
void PathSlots_Release(void *, CharacterBody *);
}
/* same block in exact 800456fc */
static inline void RemoveBody(Character *c) {
    PathSlots_Release(D_8038f4f4, &c->body);
    c->path_active = 0;
    c->path_last_point = 0;
    SetActive__4PathFb(&c->body, 0);
    c->body.x76.b4 = 0;
    c->body.x76.b1 = 0;
    c->body.x76.b2 = 1;
    c->body.x77.b7 = 0;
    c->body.x76.b0 = 1;
    c->body.x77.b6 = 0;
    c->body.x90 = 0;
}
static inline void SetIdle(Character *c) {
    c->walk_activity = 211;
    c->walk_state = 0;
}
extern "C" void Ent_ACT_PATROL_vm73(Ent_ACT_PATROL *o) {
    RemoveBody(o->owner);
    SetIdle(o->owner);
}
