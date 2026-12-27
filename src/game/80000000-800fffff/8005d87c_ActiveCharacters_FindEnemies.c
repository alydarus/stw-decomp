/* 8005d87c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_FindEnemies; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   sorted: 8005d1b8 sorts this list. count: 8005af3c.
   nodes: one entry for each character of the list, filled by 8005d0b8 with its position, three bits of flags233, alliance_group
   (character_generated.h) and a neighbour count of 0; 8005d27c then adds the neighbours (index and squared distance), nearest first.
   enemies: 80055b08 walks this list. A neighbour goes in when its alliance bit is set in the row of 8038ca98.
   8005d0b8 copies masks 0x40 (dead), 0x80 and 0x20 from Character.flags233 into node bytes +0x10..12. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Node { char p0[4]; float y; char p8[8]; u8 dead, flags233_bit80, flags233_bit20, alliance_group; CharacterIndex neighbours[MAX_NEIGHBOURS]; u8 neighbour_count; float d[MAX_NEIGHBOURS]; } Node;
typedef struct ActiveCharacters { Character **sorted; char p4[0xc]; u32 n; char p14[POOL_AT(0x4cc) - 0x14]; Node *nodes; } ActiveCharacters;
extern int D_8038ca98[];
extern const float sda2_m7304;
extern float fabsf_ptr(float *);

static inline Character *ent(ActiveCharacters *o, CharacterIndex k) { return o->sorted[k]; }
static inline u8 push(Character *e, float v, void *id) {
    if (e->enemy_count == e->enemy_max) return 0;
    e->enemy_dist2.items[e->enemy_count] = v;
    { int n = e->enemy_count++; ((void **)e->enemies.items)[n] = id; }
    return 1;
}

void ActiveCharacters_FindEnemies(ActiveCharacters *o)
{
    u32 i;
    for (i = 0; i < o->n; i++) {
        Node *a = &o->nodes[i];
        Character *e;
        Node *c;
        int j;
        if (a->dead || a->flags233_bit80 || a->flags233_bit20) continue;
        e = o->sorted[i];
        e->enemy_count = 0;
        c = &o->nodes[i];
        for (j = 0; j < o->nodes[i].neighbour_count; j++) {
            Node *b;
            int k;
            float d;
            k = o->nodes[i].neighbours[j];
            b = &o->nodes[k];
            if (!((1 << b->alliance_group) & D_8038ca98[o->nodes[i].alliance_group])) continue;
            d = c->y - b->y;
            if (fabsf_ptr(&d) > sda2_m7304) continue;
            { float v = o->nodes[i].d[j]; void *id = ent(o, k); if (!push(e, v, id)) break; }
        }
    }
}
