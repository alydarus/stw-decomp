/* 800c2980 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerBars_SetLevels */
/* Power bar: 800bd888 passes the maximum power and the power of the player (power_state.h); one segment per 100. */
#include "match/sprite_block.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct O {
    SpriteSlot *slot;
    u32 index;
    SpriteSlot *fill_slot;
    u32 fill_index;
    u32 power;
    u32 max_power;
    char p18[0x28 - 0x18];
    u8 segments;
    char p29[0x34 - 0x29];
    u8 *segment_glow;
} O;
static inline void Hide(SpriteSlot *e, u32 k) { SpriteVertexAt(e, k)->size = -1; }
#define NEXT k++; if (k == 16) { k = 0; e++; }
void PowerBars_SetLevels(O *o, u32 n, u32 m) {
    u8 j;
    u32 k;
    SpriteSlot *e;
    u32 b;
    if (n > 300) n = 300;
    if (m > n) m = n;
    o->max_power = n;
    o->segments = o->max_power / 100;
    o->power = m;
    k = o->index - (o->index & ~15);
    e = o->slot + (o->index >> 4);
    for (j = o->segments; j < 3; j++) {
        Hide(e, k);
        NEXT
        Hide(e, k);
        NEXT
    }
    k = o->segments + o->fill_index;
    b = k >> 4;
    k = k - (k & ~15);
    e = o->fill_slot + b;
    for (j = o->segments; j < 3; j++) {
        Hide(e, k);
        NEXT
        Hide(e, k);
        NEXT
    }
    for (j = 0; j < m / 100; j++) o->segment_glow[j] = 0x10;
    for (; j < o->segments; j++) o->segment_glow[j] = 0;
}
