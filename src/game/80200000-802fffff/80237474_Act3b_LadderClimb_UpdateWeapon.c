/* Act3b_LadderClimb_UpdateWeapon @ 80237474  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
struct El { char p[0x44]; int weapon_change_frame; };
struct Skeleton { char p[0xc]; struct El *e[1]; };
u8 Act3b_LadderClimb_IsGettingOn(struct ActivityData *);
void Character_HideWeapon(struct Character *);
void Character_ShowWeapon(struct Character *);
void Act3b_LadderClimb_UpdateWeapon(struct ActivityData *t) {
    struct Character *s = t->owner;
    if (s->anim.time >= 0.05f * (float)s->anim.skeleton->e[s->anim.clip_id]->weapon_change_frame) {
        if (Act3b_LadderClimb_IsGettingOn(t)) Character_HideWeapon(t->owner);
        else Character_ShowWeapon(t->owner);
    }
}
