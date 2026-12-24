/* 80024b70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_Begin; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names: Activity.owner (w6_types.h); progress and health (+0x310) of character_generated.h.
   At progress+0x108, 80057c50 takes a Track, from state at +0 through chain at +0x1d4. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Track { int state; char data[0x1d8 - 4]; } Track;
typedef struct PlayerProgress { Bits8 f0; Bits8 f1; char p2[0x108 - 2]; Track track; } PlayerProgress;
typedef struct { ActivityData base; char p10[0x3a - 0x10]; Bits8 f3a; } O;
extern void ScoreCounters_SetAction(Track *, int);
extern void Tactics_NotifyAttackAllowed(void *, int, int);
int Pick__12Act20_AttackFi(O *o, int k) {
    if (!o->f3a.b4) {
        if (!o->base.owner->progress->f0.b5) {
            o->f3a.b2 = 0;
        }
    }
    ScoreCounters_SetAction(&o->base.owner->progress->track, 0xf);
    if (k == 0x40 || k == 0x4b) {
        o->f3a.b3 = 0;
        Tactics_NotifyAttackAllowed(&o->base.owner->health, 0, 1);
    }
    o->base.owner->progress->f1.b0 = 0;
    return k;
}
