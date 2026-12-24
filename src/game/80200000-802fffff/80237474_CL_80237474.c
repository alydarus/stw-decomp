/* CL_80237474 @ 80237474  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
#include "include/shared/character.h"
struct El { char p[0x44]; int f44; };
struct Skeleton { char p[0xc]; struct El *e[1]; };
u8 fn_802391b0(struct ActivityData *);
void Character_HideWeapon(struct Character *);
void Character_ShowWeapon(struct Character *);
void fn_80237474(struct ActivityData *t) {
    struct Character *s = t->owner;
    if (s->anim.time >= 0.05f * (float)s->anim.skeleton->e[s->anim.clip_id]->f44) {
        if (fn_802391b0(t)) Character_HideWeapon(t->owner);
        else Character_ShowWeapon(t->owner);
    }
}
