/* nq_list_push_item @ 80146550  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801462ec writes the key at entry +4. 80146550 copies it to +0x51c and stores the
   group at +0x520. 8016bbd0 links the member through +0x524, prev and next follow
   at +0x528 and +0x52c (8016bc70). */
#include "match/ctx.h"

typedef struct Member Member;
typedef struct Group {
    Member *first;
    u32 key;
    int index;
    u16 count;
    u16 maxCount;
} Group;

typedef struct GroupLink {
    Member *member;
    Member *prev;
    Member *next;
} GroupLink;

struct Member {
    char p0[0x239];
    u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1;
    char p23a[0x51c - 0x23a];
    u32 key;
    Group *list;
    GroupLink link;
};

void fn_801465ec(Group *, Member *);
void fn_8016bbd0(GroupLink *, Member *);

void fn_80146550(Group *group, Member *item, int unused)
{
    Group *old = item->list;
    if (old) {
        if (old == group)
            return;
        fn_801465ec(old, item);
    }
    item->list = group;
    item->key = group->key;
    item->d = 1;
    if (!group->first)
        group->first = item;
    else
        fn_8016bbd0(&item->link, group->first);

    group->count++;
    if (group->maxCount < group->count)
        group->maxCount = group->count;
}
