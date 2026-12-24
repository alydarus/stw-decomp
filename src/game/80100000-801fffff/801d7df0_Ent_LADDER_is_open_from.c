/* Ent_LADDER_is_open_from @ 801d7df0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80075dd0 stores the A-to-B and B-to-A links at +0x9c and +0xa0, then copies
 * 801d7df0's open results to the node flags. GC 80075fe4 looks up each 12-byte link
 * by destination at +0. GC 801d7d60 writes the two open bytes at +8.
 * GC 801d7df4, 801d7e04 and 801d7e10 use the links without null checks after setup. */
#include "match/ctx.h"

typedef struct Link {
    int destination;
    int x4;
    u8 open;
} Link;

typedef struct Ladder {
    char p0[0x9c];
    Link *there;
    Link *back;
} Ladder;

int Ent_LADDER_is_open_from(Ladder *ladder, int node)
{
    Link *there = ladder->there;

    if (node == there->destination) {
        return ladder->back->open;
    }
    if (node == ladder->back->destination) {
        return there->open;
    }
    return 0;
}
