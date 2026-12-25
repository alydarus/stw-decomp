/* Ent_ANIM_COMPOUND_OnMasterDisable @ 802326b4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ent_anim_compound.h"
extern char sda13_m70d8;    /* collision groups */
void CollisionGroups_Disable(void *, int);
static inline void switch_off(Ent_ANIM_COMPOUND *p, int z) { u32 i = z; for (; i < p->group_count; i++) { p->now_on[i] = z; CollisionGroups_Disable(&sda13_m70d8, p->first_group + i); } }
void OnMasterDisable__17Ent_ANIM_COMPOUNDFv(Ent_ANIM_COMPOUND *p) { switch_off(p, 0); }
