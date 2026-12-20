/* 8019d910 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8019d910 */
#include "match/ctx.h"
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { char *x0; char p4[2]; u16 x6; } H;
typedef struct {
    char p[0x368];
    H *x368[16];
    char *x3a8;
} O;
extern void fn_8019a768(char *, H *);
static inline void body(O *o, int z) {
    u32 i = z;

    u32 m = 0xffffffff;
    for (; i < 16; i++) {
        H *h = *(H **)((char *)o->x368 + i * sizeof(H *));
        Q *q = &((Q *)h->x0)[h->x6];
        if (q->xc != 0xffffffffu) {
            q->xc = m;
            fn_8019a768(o->x3a8 + 0xc, *(H **)((char *)o->x368 + i * sizeof(H *)));
        }
    }
}
void fn_8019d910(O *o) { body(o, 0); }
