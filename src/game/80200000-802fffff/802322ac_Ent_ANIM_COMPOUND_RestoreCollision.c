/* Ent_ANIM_COMPOUND_RestoreCollision @ 802322ac  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ent_anim_compound.h"
extern char sda13_m70d8;    /* collision groups */
void CollisionGroups_Enable(void *, int);
void CollisionGroups_Disable(void *, int);
/* every group as it is at the start */
void Ent_ANIM_COMPOUND_RestoreCollision(Ent_ANIM_COMPOUND *t) {
    u32 i;
    for (i = 0; i < t->group_count; i++) {
        t->now_on[i] = t->start_on[i];
        if (t->start_on[i]) CollisionGroups_Enable(&sda13_m70d8, t->first_group + i);
        else CollisionGroups_Disable(&sda13_m70d8, t->first_group + i);
    }
}
