/* 80244524 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DirtPlumeEffect_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Item of the "dirt plume" effect (type 0x18 in 80193aec; the files are dirt_plume_*.dat, 80243b78).
   sprite, pool: arguments of 80243b78. Pool fields as in 80243918, which sets them up; used is the bitmap. block: the number
   taken. quads: handles of its sixteen quads. Box is the record of 80081c08.
   GC 8024456c stores a never-written f1 in the fourth lane (+0x164): 80243b78 passes the two array addresses
   and no float. */
#include "match/ctx.h"

/* Sets up a one-block tile holder: takes a block from pool p0, collects up to 16 tiles and loads the palette q0.
   Same template as 801c2b18 / 80242c2c / 8027adac / 801c0770 with a block count of 1: the DOL still builds the loop invariants
   ahead of everything (0xffff at 0x80244530, D_8038b774 at 0x8024454c), which a plain single block does not. */
typedef struct { int block; u16 page; u16 slot; } E;
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { int size; int ready; int live; u16 next; u16 pe; E *blocks; Bits used; E *quads; } Pool;
typedef struct { char p0[0x14]; u16 texture; } Q;
typedef struct { float x, y, z; } V3;
typedef struct { V3 corner; float xc; V3 extent; int view; } Box;
typedef struct T {
    char p0[0x10]; u16 block[1]; char p12[0x114 - 0x12]; E *quads[16]; Pool *pool;
    Box box; Q *sprite; void *vectors; void *directions;
} T;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
static inline u16 palloc(Pool *pl) {
    u16 found = 0xffff;
    if (pl->next != 0xffff) {
        u16 h = pl->next;
        pl->used[h] |= 1 << (h & 7);
        found = h;
        pl->live++;
    } else {
        for (u16 i = 0; i < (u16)pl->size; i++) {
            if (!(pl->used[i] & (1 << (i & 7)))) {
                pl->used[i] |= 1 << (i & 7);
                found = i;
                pl->live++;
                break;
            }
        }
    }
    if (++pl->next >= pl->size) pl->next = 0;
    if (pl->used[pl->next] & (1 << (pl->next & 7))) pl->next = 0xffff;
    return found;
}
extern "C" void DirtPlumeEffect_Init(T *t, Pool *p0, Q *q0, void *a, void *b) {
    float w;    /* ORIGINAL READS UNSET VALUE: the only caller 80243b78 loads no float; the DOL stores a never-written f1 */
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 h;
    t->sprite = q0;
    t->pool = p0;
    t->vectors = a;
    t->directions = b;
    t->box.corner.x = 0.0f;
    t->box.corner.y = 0.0f;
    t->box.corner.z = 0.0f;
    t->box.xc = w;
    t->box.extent.x = 0.0f;
    t->box.extent.y = 0.0f;
    t->box.extent.z = 0.0f;
    q = t->sprite;
    qx = q->texture;
    n = 0;
    for (m = 0; m < 1; m++) {
        h = palloc(t->pool);
        t->block[m] = h;
        for (j = 0; j < 16 && n < 0x10; j++) {
            t->quads[n] = &t->pool->quads[(u16)(h * 16 + j)];
            n++;
        }
        Set__8ItemListFii(D_8038b774, (int)(t->pool->blocks[h].page), qx);
    }
}
