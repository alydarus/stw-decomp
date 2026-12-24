/* Ent_KILLZONE_OnMasterEnable @ 801d35c8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct T { char p[0x24]; int w24; char q[0xae0]; unsigned cnt; } T;
extern int gT_8035b330[];
void Entity_803301E8_OnMasterEnable(T *); unsigned char fn_80066434(T *); void Ent_KILLZONE_clear_link_targets(T *, void *); void fn_80066840(T *);
void Ent_KILLZONE_OnMasterEnable(T *t) {
  Entity_803301E8_OnMasterEnable(t);
  if (fn_80066434(t)) { while (t->cnt) t->cnt--; Ent_KILLZONE_clear_link_targets(t, 0); t->w24 = gT_8035b330[0x44 / 4]; fn_80066840(t); }
}
