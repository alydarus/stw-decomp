/* 8009f9ac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8009f9ac */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F54D8[];
void fn_8009f9ac(char *p) {
    char *m;
    if (*(s8 *)(p + 0x32) <= *(s8 *)(*(char **)p + 0x61)) return;
    m = *(char **)(*(char **)(p + 4) + 0x548);
    if (m != NULL) {
        if (*(u8 *)m != 0) {
            struct Ring *r_ = (struct Ring *)(m + 8);
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST(m, 0x2000000, D_802F54D8 + 0x189, s)
            s->flag = 1;
        }
    }
}
