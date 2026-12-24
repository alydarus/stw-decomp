/* 800cafe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_Init */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x84]; char bar[6][0x150]; } O;
extern void HealthBar_Init(void *, void *, u32, u32);
extern void Gauge_Init(O *, void *, u32, u32);
void HealthBars_Init(O *o, void *a, u32 b, u32 c) {
    HealthBar_Init(o->bar[5], a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->bar[0], a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->bar[1], a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->bar[2], a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->bar[3], a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->bar[4], a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    Gauge_Init(o, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
}
