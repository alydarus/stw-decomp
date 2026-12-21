/* Ent_COMPOSITE_HEALTH_init @ 80039c50  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 217 to 80271ec0, which builds this class (vtable
   80311e94); the Xbox build names type 217 ET_COMPOSITE_HEALTH; 80039c74 adds up the maximum health of its five
   targets. init: called by the loader right after the constructor.
   entity_ids, count: 80039c74 looks the five ids up through 8006a218 and counts the characters it finds at +0x90. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Ent_COMPOSITE_HEALTH {
    char p0[0x54];
    int entity_ids[5];
    char p68[0x90 - 0x68];
    signed char count;
};
extern "C" void Ent_COMPOSITE_HEALTH_init(Ent_COMPOSITE_HEALTH *o, int a, int b, int c, int d, int e) {
    o->count = 0;
    o->entity_ids[0] = a;
    o->entity_ids[1] = b;
    o->entity_ids[2] = c;
    o->entity_ids[3] = d;
    o->entity_ids[4] = e;
}
