/* nq_list_push_item @ 80146550  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
/* an item joins a list: it leaves its old list first (fn_801465ec), takes the list's word at +4, and is linked
   after the first item (fn_8016bbd0); the list keeps its count and the highest count seen */
typedef struct Item80146550 Item80146550;
typedef struct Lst {
    Item80146550 *first;
    s32 x4;
    s32 x8;
    u16 count;
    u16 maxCount;
} Lst;
struct Item80146550 {
    char x0[0x239];
    u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1;
    char x23a[0x51c - 0x23a];
    s32 x51c;
    Lst *list;
    char link[4];
};
void fn_801465ec(Lst *, Item80146550 *);
void fn_8016bbd0(char *, Item80146550 *);
void fn_80146550(Lst *l, Item80146550 *it) {
    Lst *old = it->list;
    if (old != NULL) {
        if (old == l) return;
        fn_801465ec(old, it);
    }
    it->list = l;
    it->x51c = l->x4;
    it->d = 1;
    if (l->first == NULL) l->first = it; else fn_8016bbd0(it->link, l->first);
    l->count += 1;
    if (l->maxCount < l->count) l->maxCount = l->count;
}
