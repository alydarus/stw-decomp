/* nq_dtor_members @ 80197f18  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80199fd4 (SpriteStore::Fill) allocates pageNumber, sprite and flags per group. 8019a390 indexes the sprites and bitmap. */
#include "match/ctx.h"

typedef struct {
    u32 key;
    int sprites;
    int pages;
    int used;
    int x10;
    u32 *pageNumber;
    void *sprite;
    u8 *flags;
} Group;

void fn_80074914(void);
void fn_80268d78(void *);
void fn_802c2f6c(void *, void (*)(void));

Group *fn_80197f18(Group *group, s16 release) {
    if (group) {
        if (group->sprite) {
            fn_802c2f6c(group->sprite, fn_80074914);
            group->sprite = 0;
        }
        if (group->flags) {
            fn_80268d78(group->flags);
            group->flags = 0;
        }
        if (group->pageNumber) {
            fn_80268d78(group->pageNumber);
            group->pageNumber = 0;
        }
        if (release > 0) fn_80268d78(group);
    }
    return group;
}
