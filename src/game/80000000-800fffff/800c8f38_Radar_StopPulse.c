/* Radar_StopPulse @ 800c8f38  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: makes the time of the marker positive again; same callers. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { char pad[8]; f32 v; int x; char *k; char r[0x54]; };
void Radar_StopPulse(struct E *p, char *key) { int i; for (i = 0; i < 26; i++) { if (p[i].k == key) { if (p[i].v < 0.0f) p[i].v = -p[i].v; return; } } }
