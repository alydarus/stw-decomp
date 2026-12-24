/* nq_list_push_item @ 80146550  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801462ec writes the key at entry +4. 80146550 copies it to +0x51c and stores the
   group at +0x520. 8016bbd0 links the member through +0x524, prev and next follow
   at +0x528 and +0x52c (8016bc70). */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct Character Character;
typedef struct Crowd {
    Character *first;
    u32 key;
    int index;
    u16 count;
    u16 maxCount;
} Crowd;

typedef struct GroupLink {
    Character *member;
    Character *prev;
    Character *next;
} GroupLink;


void fn_801465ec(Crowd *, Character *);
void fn_8016bbd0(GroupLink *, Character *);

void fn_80146550(Crowd *group, Character *item, int unused)
{
    Crowd *old = item->crowd;
    if (old) {
        if (old == group)
            return;
        fn_801465ec(old, item);
    }
    item->crowd = group;
    item->crowd_key = group->key;
    item->flags239.b3 = 1;
    if (!group->first)
        group->first = item;
    else
        fn_8016bbd0(&(*(GroupLink *)&item->chain_self), group->first);

    group->count++;
    if (group->maxCount < group->count)
        group->maxCount = group->count;
}
