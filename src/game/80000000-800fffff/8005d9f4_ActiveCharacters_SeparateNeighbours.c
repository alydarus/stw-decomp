/* 8005d9f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_SeparateNeighbours; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   sorted: 8005d1b8 sorts this list. count: 8005af3c.
   nodes: one entry for each character of the list, filled by 8005d0b8 with its position, three bits of flags233, alliance_group
   (character_generated.h) and a neighbour count of 0; 8005d27c then adds the neighbours (index and squared distance), nearest first.
   max_dist2: the walk over the neighbours stops at the first one further than this. */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x236]; struct F8 flags236; } Character;
typedef struct { char p[4]; float y; char p8[0x14 - 8]; u8 neighbours[0xf]; u8 neighbour_count; float dist2[0xf]; } Node;
typedef struct { Character **sorted; char p4[0xc]; unsigned count; char p14[0x4b4 - 0x14]; float max_dist2; char p4b8[0x4cc - 0x4b8]; Node *nodes; } ActiveCharacters;
extern float fabsf_ptr(float *);
extern void Character_SeparatePair(ActiveCharacters *, Character *, Character *, float *, Node *, Node *);
void ActiveCharacters_SeparateNeighbours(ActiveCharacters *o) {
    unsigned i;
    Character *a, *b;
    int j;
    u8 k;
    float t, u;
    for (i = 0; i < o->count; i++) {
        a = o->sorted[i];
        if (!a->flags236.a2) continue;
        for (j = 0; j < o->nodes[i].neighbour_count; j++) {
            k = o->nodes[i].neighbours[j];
            t = o->nodes[i].dist2[j];
            if (t > o->max_dist2) break;
            b = o->sorted[k];
            if (b < a) continue;
            if (!b->flags236.a2) continue;
            u = o->nodes[k].y - o->nodes[i].y;
            if (fabsf_ptr(&u) > 1.5f) continue;
            Character_SeparatePair(o, a, b, &t, &o->nodes[i], &o->nodes[k]);
        }
    }
}
