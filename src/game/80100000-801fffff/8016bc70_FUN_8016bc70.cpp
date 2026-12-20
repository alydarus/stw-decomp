/* 8016bc70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func UnlinkAll__9GroupLinkFv */
//CPP
#include "match/ctx.h"

struct Member {
    char p0[0x528];
    Member *prev, *next;
};
struct MemberGroup {
    char p0[0x520];
    Member **first;
};
struct GroupLink {
    MemberGroup *group;
    void UnlinkAll();
};
/* takes every member out of the list; 0x8016bbf8 takes out one */
void GroupLink::UnlinkAll() {
    Member *next;
    for (Member *m = *group->first; m; m = next) {
        next = m->next;
        m->prev = 0;
        m->next = 0;
    }
}
