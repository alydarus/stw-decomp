/* 800a1d80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a1d80 */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F54D8[];
struct P64 { char pad[0x64]; struct { char *o; char x[0x10]; } e[4]; };
void fn_800a1d80(struct P64 *p, u8 k) {
    char *m;
    char *o = p->e[k].o;
    if (o == NULL) return;
    if (*(s32 *)(o + 0xc4) == 0x2a) return;
    m = *(char **)(o + 0x548);
    {
        if (*(u8 *)m != 0) {
            struct Ring *r_ = (struct Ring *)(m + 8);
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            RING_POST(m, 0x10, D_802F54D8 + 0x189, s)
            *(s32 *)s = 0x40;
            s->flag = 1;
        }
    }
}
