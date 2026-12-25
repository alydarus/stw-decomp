/* BlockModule_is_attacker_in_range @ 8012e2d0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct P { char pad[0x28]; struct CombatManager *w; struct Character *u; char pad2[0x44 - 0x30]; struct Character *t; char pad3[0x74 - 0x48]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
int is_attacker_in_range__11BlockModuleFv(struct P *p) { if (!p->a2 || p->t == 0) return 1; else { struct Character *t = p->t; struct Character *u = p->u; struct CombatManager *w = p->w; f32 dz = u->pos.z - t->pos.z; f32 dx = u->pos.x - t->pos.x; f32 lim; if (w->script_override > 1) lim = 1.5f; else lim = u->health.stats->block_danger_range_sq; return dx * dx + dz * dz <= lim; } }
