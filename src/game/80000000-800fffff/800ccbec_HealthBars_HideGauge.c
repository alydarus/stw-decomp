/* 800ccbec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_HideGauge */
/* Gauge of the target as in 800cb5f0: hides its sprites and those of its power bar (800c2980). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { int a, b, c, w; } S16;
typedef struct { S16 *x0; u16 h4; u16 h6; } P;
typedef struct { P *slot; unsigned index; P *icon_slot; unsigned icon_index; char p10[0x40 - 0x10]; u8 active; char p41[3]; P *power_slot; unsigned power_index; P *power_fill_slot; unsigned power_fill_index; char p54[0x80 - 0x54]; unsigned target_object; } O;
static inline void inv(P *p, unsigned i) {
    int k;
    for (k = 6; k != 0; k--) {
        if (i == 16) {
            i = 0;
            p++;
        }
        (p->x0 + p->h6)[i].w = -1;
        i++;
    }
}
void HealthBars_HideGauge(O *o, unsigned key) {
    if (key != o->target_object) return;
    o->target_object = 0;
    o->active = 0;
    inv(o->slot, o->index);
    { P *q = o->icon_slot; *(int *)((char *)q->x0 + (q->h6 << 4) + (o->icon_index << 4) + 0xc) = -1; }
    inv(o->power_slot, o->power_index);
    inv(o->power_fill_slot, o->power_fill_index);
}
