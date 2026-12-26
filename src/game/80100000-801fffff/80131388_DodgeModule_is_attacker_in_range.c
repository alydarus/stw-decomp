/* DodgeModule_is_attacker_in_range @ 80131388  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct P { char pad[0x2c]; struct Character *u; char pad2[0x3c - 0x30]; struct Character *t; char pad3[0x4c - 0x40]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
int DodgeModule_is_attacker_in_range(struct P *p) { if (!p->a1 || p->t == 0) return 1; else { struct Character *t = p->t; f32 dz = p->u->pos.z - t->pos.z; f32 dx = p->u->pos.x - t->pos.x; f32 lim = p->u->health.stats->block_danger_range_sq; return dx * dx + dz * dz <= lim; } }
