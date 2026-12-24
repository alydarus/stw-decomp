/* Actc9_FireTrailEnd_dtor @ 8025c158  EXACT GC/2.7 -O4,s -str pool (ctor_gen2) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8025bf80 sets the owner bit and effect2.on. 80258354 and 8025c54c locate the trail.
   80066840 activates +0x1c and 8025c588 tests +0x3c before advancing it. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef struct {
    char p0[0x1c];
    u8 active;
    char p1d[0x3c - 0x1d];
    u8 stopped;
} Trail;

typedef struct {
    char p0[0xd0];
    Trail *trail;
    char pd4[0xfc - 0xd4];
    u8 effect2On;
} Band;


typedef struct {
    ActivityData base;
} OwnActivity;

extern char D_8033DF54[];
extern char D_80448BC0[];
extern Band *sda13_m62a8;
void Ent_ARES_FIREBALL_Explode(Trail *);
void Hints_SetBossSituation(char *, int);
void __dt__8ActivityFv(OwnActivity *, int);

OwnActivity *Actc9_FireTrailEnd_dtor(OwnActivity *activity)
{
    if (activity != NULL) {
        activity->base.vtbl = D_8033DF54;
        if (!sda13_m62a8->trail->stopped && sda13_m62a8->trail->active)
            Ent_ARES_FIREBALL_Explode(sda13_m62a8->trail);
        activity->base.owner->flags5d0.b4 = 0;
        sda13_m62a8->effect2On = 0;
        Hints_SetBossSituation(D_80448BC0, 0);
        __dt__8ActivityFv(activity, 0);
    }
    return activity;
}
