/* Group_SwapNeighbours @ 800a2bc8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Group::Remove (800a2774) unlinks next/prev at +0x43c/+0x440 and replaces leader at +0. Here two adjacent fighters exchange places. */
#include "match/ctx.h"
struct Fighter {
    char p0[0x43c];
    struct Fighter *next;
    struct Fighter *prev;
};

struct Group {
    struct Fighter *leader;
};

void Group_SwapNeighbours(struct Group *group, struct Fighter *first, struct Fighter *second)
{
    struct Fighter *before = first->prev;
    struct Fighter *after = second->next;

    if (before) {
        before->next = second;
    } else {
        group->leader = second;
    }
    second->prev = before;
    first->prev = second;
    if (after) {
        after->prev = first;
    }
    first->next = after;
    second->next = first;
}
