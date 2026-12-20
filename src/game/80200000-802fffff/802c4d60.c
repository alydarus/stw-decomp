/* 802c4d60 EXACT GC/2.7 -proc gekko -O4,p -inline auto -use_lmw_stmw on -str reuse -common off - worker CH2 func fn_802c4d60 */
#include "match/ctx.h"
typedef struct E { u8 pad0[4]; unsigned short h4; u8 pad6[6]; u8 b0c; u8 pad7[0x4c - 0xd]; struct E *next; } E;
extern E *D_8034b3c0[];
void *fn_alloc_802c3d04(int);
void *memset(void *, int, unsigned);
E *fn_802c4d60(void) {
    E *p = D_8034b3c0[0xec / 4];
    E *n;
    E *last;
    for (; p != 0; p = p->next) {
        if (((p->h4 >> 6) & 7) == 0) return p;
        last = p;
    }
    n = fn_alloc_802c3d04(0x50);
    if (n) {
        memset(n, 0, 0x50);
        n->b0c = 1;
        last->next = n;
        return n;
    }
    return 0;
}

