/* 800c2980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800c2980 */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct O {
    SpriteSlot *x0;
    u32 x4;
    SpriteSlot *x8;
    u32 xc;
    u32 x10;
    u32 x14;
    char p18[0x28 - 0x18];
    u8 x28;
    char p29[0x34 - 0x29];
    u8 *x34;
} O;
static inline void Hide(SpriteSlot *e, u32 k) { SpriteVertexAt(e, k)->size = -1; }
#define NEXT k++; if (k == 16) { k = 0; e++; }
void fn_800c2980(O *o, u32 n, u32 m) {
    u8 j;
    u32 k;
    SpriteSlot *e;
    u32 b;
    if (n > 300) n = 300;
    if (m > n) m = n;
    o->x14 = n;
    o->x28 = o->x14 / 100;
    o->x10 = m;
    k = o->x4 - (o->x4 & ~15);
    e = o->x0 + (o->x4 >> 4);
    for (j = o->x28; j < 3; j++) {
        Hide(e, k);
        NEXT
        Hide(e, k);
        NEXT
    }
    k = o->x28 + o->xc;
    b = k >> 4;
    k = k - (k & ~15);
    e = o->x8 + b;
    for (j = o->x28; j < 3; j++) {
        Hide(e, k);
        NEXT
        Hide(e, k);
        NEXT
    }
    for (j = 0; j < m / 100; j++) o->x34[j] = 0x10;
    for (; j < o->x28; j++) o->x34[j] = 0;
}
