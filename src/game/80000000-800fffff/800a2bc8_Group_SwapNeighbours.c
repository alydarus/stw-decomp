/* Group_SwapNeighbours @ 800a2bc8  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Group::Remove (800a2774) unlinks next/prev at +0x43c/+0x440 and replaces leader at +0. Here two adjacent fighters exchange places. */
#include "match/ctx.h"
#include "include/shared/character.h"

struct Group {
    struct Character *leader;
};

void Group_SwapNeighbours(struct Group *group, struct Character *first, struct Character *second)
{
    struct Character *before = first->health.group_prev;
    struct Character *after = second->health.group_next;

    if (before) {
        before->health.group_next = second;
    } else {
        group->leader = second;
    }
    second->health.group_prev = before;
    first->health.group_prev = second;
    if (after) {
        after->health.group_prev = first;
    }
    first->health.group_next = after;
    second->health.group_next = first;
}
