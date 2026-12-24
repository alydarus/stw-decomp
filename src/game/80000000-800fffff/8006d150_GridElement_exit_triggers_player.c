/* GridElement_exit_triggers_player @ 8006d150  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GridElement_exit_triggers_player; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Evidence: 8026ab34 puts a box (0x1c bytes) or, for kinds 0 and 1 with +0x54 equal to 1, a height band (0xc bytes) in the list of the cell that word
   +0x4c (kind) selects: 0 = +0x68 / +0x70, 1 = +0x78 / +0x80, 8 = +0x88, 15 = +0x90; without word +0x50 the box goes to +0x4c. */
/* Reports an object that leaves one of the boxes or one of the height spans between its previous and its current position.
   The list pointer is stepped to entry i in one variable: the DOL uses r3 for the load, the sum and the entry (0x8006d1bc, 0x8006d1c4). See [RS1a], [RS1d]. */
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { void *owner; V3 min, max; } B;
typedef struct { void *owner; float lo, hi; } H;
typedef struct { char p[0x68]; B *boxes; u32 box_count; H *bands; u32 band_count; } O;
typedef struct { char p[0x14]; V3 now; char p20[0x58 - 0x20]; V3 prev; } W;
extern void check_crossing__15Entity_803301E8FP1BUc(void *, void *, int);
extern u8 Entity_803301E8_enabled_this_frame(void *);
static inline u8 inBoxP(B *b, V3 *p) {
    u8 r = 0;
    if (b->min.x <= p->x && p->x <= b->max.x && b->min.z <= p->z && p->z <= b->max.z && b->min.y <= p->y && p->y <= b->max.y) r = 1;
    return r;
}
static inline u8 inSpan(H *h, float y) {
    u8 r = 0;
    if (h->lo <= y && y <= h->hi) r = 1;
    return r;
}
static inline B *boxes(O *o) { return o->boxes; }
static inline void test(O *o, u32 i, V3 *p, V3 *n, W *w) { B *b = boxes(o); b += i; if (inBoxP(b, p) && !inBoxP(b, n)) check_crossing__15Entity_803301E8FP1BUc(b->owner, w, 0); }
void GridElement_exit_triggers_player(O *o, W *w) {
    u32 i;
    u32 j;
    V3 p, n;
    p.x = w->prev.x; p.y = w->prev.y; p.z = w->prev.z;
    n.x = w->now.x; n.y = w->now.y; n.z = w->now.z;
    for (i = 0; i < o->box_count; i++) {
        test(o, i, &p, &n, w);
    }
    for (j = 0; j < o->band_count; j++) {
        H *h = &o->bands[j];
        if (inSpan(h, p.y) && !inSpan(h, n.y)) check_crossing__15Entity_803301E8FP1BUc(h->owner, w, 0);
    }
}

