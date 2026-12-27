/* 8005d0b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_FillNodes; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   ActiveCharacters: name in 800456fc for 80358f58; 80067ad0 logs "after initialising ACTIVE_CHARACTERS" once 8005af3c has set it up.
   sorted: 8005d1b8 sorts this list. count: 8005af3c.
   nodes: one entry for each character of the list, filled by 8005d0b8 with its position, three bits of flags233, alliance_group
   (character_generated.h) and a neighbour count of 0; 8005d27c then adds the neighbours (index and squared distance), nearest first.
   8005d0b8 copies masks 0x40 (dead), 0x80 and 0x20 from Character.flags233 into node bytes +0x10..12. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 a : 1; u8 b : 1; u8 c : 1; u8 d : 5; } B;
typedef struct { V4 v; u8 dead; u8 flags233_bit80; u8 flags233_bit20; u8 alliance_group; CharacterIndex neighbours[MAX_NEIGHBOURS]; u8 neighbour_count; float dist2[MAX_NEIGHBOURS]; } Node;
typedef struct { Character **sorted; char p4[0xc]; u32 count; char p14[POOL_AT(0x4cc) - 0x14]; Node *nodes; } ActiveCharacters;
void ActiveCharacters_FillNodes(ActiveCharacters *o) {
    u32 i;
    for (i = 0; i < o->count; i++) {
        Character *p = o->sorted[i];
        Node *e = &o->nodes[i];
        e->v.x = p->pos.x;
        e->v.y = p->pos.y;
        e->v.z = p->pos.z;
        e->v.w = p->pos.w;
        o->nodes[i].dead = o->sorted[i]->flags233.b1 != 0;
        o->nodes[i].flags233_bit80 = o->sorted[i]->flags233.b0 != 0;
        o->nodes[i].flags233_bit20 = o->sorted[i]->flags233.b2 != 0;
        o->nodes[i].alliance_group = o->sorted[i]->alliance_group;
        o->nodes[i].neighbour_count = 0;
    }
}
