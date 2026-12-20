/* nq_dtor_members2 @ 8019f70c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern void fn_801a1660();
void fn_80199f24(char *);
void fn_80268d78(void *);
void fn_802c2f6c(int, int);
void fn_8019f70c(char *p) {
    if (*(u32 *)(p + 0xC) != 0) { fn_802c2f6c(*(int *)(p + 0xC), (int)fn_801a1660); *(u32 *)(p + 0xC) = 0; }
    if (*(u32 *)(p + 0x10) != 0) { fn_80268d78(*(void **)(p + 0x10)); *(u32 *)(p + 0x10) = 0; }
    fn_80199f24(p + 20);
}
