/* FUN_801465ec @ 801465ec  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801462ec writes the key at entry +4. 80146550 copies it to +0x51c and stores the
   group at +0x520. 8016bbd0 links the member through +0x524, prev and next follow
   at +0x528 and +0x52c (8016bc70).
   8016bbf8 reads the member argument in r4, still live at 80146628. */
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

void fn_8016bbf8(GroupLink *, Member *);

void fn_801465ec(Group *group, Member *item)
{
    if (group->count == 0) {
        item->list = NULL;
        item->key = 0;
        return;
    }
    fn_8016bbf8(&group->first->link, item);
    item->list = NULL;
    item->key = 0;
    group->count--;
}
