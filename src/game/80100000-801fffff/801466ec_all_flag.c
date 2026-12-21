/* all_flag @ 801466ec  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801462ec writes the key at entry +4. 80146550 copies it to +0x51c and stores the
   group at +0x520. 8016bbd0 links the member through +0x524, prev and next follow
   at +0x528 and +0x52c (8016bc70).
   80146550 sets bit 0x10 in the byte at +0x239 on insertion. */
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

s32 fn_801466ec(Group *group)
{
    Member *item;
    for (item = group->first; item; item = item->link.next) {
        if (!item->d)
            return 0;
    }
    return 1;
}
