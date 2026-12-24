/* 800cafe4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_Init */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x84]; char x84[0x150]; char x1d4[0x150]; char x324[0x150]; char x474[0x150]; char x5c4[0x150]; char x714[0x150]; } O;
extern void HealthBar_Init(void *, void *, u32, u32);
extern void Gauge_Init(O *, void *, u32, u32);
void HealthBars_Init(O *o, void *a, u32 b, u32 c) {
    HealthBar_Init(o->x714, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->x84, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->x1d4, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->x324, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->x474, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    HealthBar_Init(o->x5c4, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
    Gauge_Init(o, a, b, c);
    for (c += 6; c >= 16; c -= 16) b++;
}
