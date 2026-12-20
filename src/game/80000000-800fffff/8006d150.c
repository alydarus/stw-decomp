/* 8006d150 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006d150 */
#include "match/ctx.h"
/* Reports an object that leaves one of the boxes or one of the height spans between its previous and its current position.
   The list pointer is stepped to entry i in one variable: the DOL uses r3 for the load, the sum and the entry (0x8006d1bc, 0x8006d1c4). See [RS1a], [RS1d]. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { float x, y, z; } V3;
typedef struct { void *x0; float x4, x8, xc, x10, x14, x18; } B;
typedef struct { void *x0; float x4, x8; } H;
typedef struct { char p[0x68]; B *x68; u32 x6c; H *x70; u32 x74; } O;
typedef struct { char p[0x14]; V3 now; char p20[0x58 - 0x20]; V3 prev; } W;
extern void fn_801cf764(void *, void *, int);
extern u8 fn_801cf734(void *);
static inline u8 inBoxP(B *b, V3 *p) {
    u8 r = 0;
    if (b->x4 <= p->x && p->x <= b->x10 && b->xc <= p->z && p->z <= b->x18 && b->x8 <= p->y && p->y <= b->x14) r = 1;
    return r;
}
static inline u8 inSpan(H *h, float y) {
    u8 r = 0;
    if (h->x4 <= y && y <= h->x8) r = 1;
    return r;
}
static inline B *boxes(O *o) { return o->x68; }
static inline void test(O *o, u32 i, V3 *p, V3 *n, W *w) { B *b = boxes(o); b += i; if (inBoxP(b, p) && !inBoxP(b, n)) fn_801cf764(b->x0, w, 0); }
void fn_8006d150(O *o, W *w) {
    u32 i;
    u32 j;
    V3 p, n;
    p.x = w->prev.x; p.y = w->prev.y; p.z = w->prev.z;
    n.x = w->now.x; n.y = w->now.y; n.z = w->now.z;
    for (i = 0; i < o->x6c; i++) {
        test(o, i, &p, &n, w);
    }
    for (j = 0; j < o->x74; j++) {
        H *h = &o->x70[j];
        if (inSpan(h, p.y) && !inSpan(h, n.y)) fn_801cf764(h->x0, w, 0);
    }
}

