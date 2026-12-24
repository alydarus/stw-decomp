/* Ent_CHARACTER_ZONE_OnMasterEnable @ 80171974  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* entity holding a table of entities (+0x20, count +0x24): when 80066434 agrees and +0x1c is clear, each member gets
 * 80171c70, then the entity itself 80066840 */
typedef struct Member Member;
typedef struct Ent_CHARACTER_ZONE { u8 x0[0x1c]; u8 active; u8 x1d[3]; Member **members; u32 count; } Ent_CHARACTER_ZONE;
u8 fn_80066434(Ent_CHARACTER_ZONE *);
void SpawnAll__19Ent_CHARACTER_GROUPFv(Member *);
void fn_80066840(Ent_CHARACTER_ZONE *);
static inline void each(Ent_CHARACTER_ZONE *p, int z) { int i; for (i = z; i < p->count; i++) SpawnAll__19Ent_CHARACTER_GROUPFv(p->members[i]); }
void Ent_CHARACTER_ZONE_OnMasterEnable(Ent_CHARACTER_ZONE *p) { if (fn_80066434(p)) { if (p->active == 0) { each(p, 0); fn_80066840(p); } } }
