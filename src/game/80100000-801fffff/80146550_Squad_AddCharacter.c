/* Squad_AddCharacter @ 80146550  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
    u16 peak_member_count;
} Crowd;

typedef struct GroupLink {
    Character *member;
    Character *prev;
    Character *next;
} GroupLink;


void Squad_RemoveCharacter(Crowd *, Character *);
void GroupLink_LinkAfter(GroupLink *, Character *);

void Squad_AddCharacter(Crowd *group, Character *item, int unused)
{
    Crowd *old = item->crowd;
    if (old) {
        if (old == group)
            return;
        Squad_RemoveCharacter(old, item);
    }
    item->crowd = group;
    item->crowd_key = group->key;
    item->flags239.b3 = 1;
    if (!group->first)
        group->first = item;
    else
        GroupLink_LinkAfter(&(*(GroupLink *)&item->chain_self), group->first);

    group->count++;
    if (group->peak_member_count < group->count)
        group->peak_member_count = group->count;
}
