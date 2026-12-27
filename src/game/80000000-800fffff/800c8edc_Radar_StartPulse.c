/* Radar_StartPulse @ 800c8edc  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: makes the time of the marker negative = it pulses; callers RADAR_PULSE and RADAR_DOTS when hit. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { char pad[8]; f32 v; int x; char *k; char r[0x54]; };
void Radar_StartPulse(struct E *p, char *key) { int i; for (i = 0; i < 26; i++) { if (p[i].k == key) { f32 v = p[i].v; if (v == 0.0f) p[i].v = -10.0f; else if (v > 0.0f) p[i].v = -v; return; } } }
