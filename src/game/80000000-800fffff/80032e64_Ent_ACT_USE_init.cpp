/* Ent_ACT_USE_init @ 80032e64  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: target_id (8006a218 finds the entity by this number). */
/* GC 8006901c names type 22 ET_ACT_USE and type 166 ET_TARGET_ACQUIRE_AREA. The latter uses a different loader. */
/* Class: the loader switch of 80067ad0 sends entity type 22 to 8026a618, which builds this class (vtable
   80313778); the Xbox build names type 22 ET_ACT_USE. init: called by the loader right after the constructor. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Order {
    char p0[0x54];
    int target_id;
    char p58[0x5c - 0x58];
    u8 unread_5c;
    u8 ready;
};
extern "C" void Ent_ACT_USE_init(Order *o, int a) {
    o->target_id = a;
    o->unread_5c = 0;
    o->ready = 0;
}
