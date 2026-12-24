/* 80024b70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Act20_Attack_Begin; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* field names: Activity.owner (w6_types.h); progress and health (+0x310) of character_generated.h.
   At progress+0x108, 80057c50 takes a Track, from state at +0 through chain at +0x1d4. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F;
typedef struct Track { int state; char data[0x1d8 - 4]; } Track;
typedef struct { F f0; F f1; char p2[0x108 - 2]; Track track; } P;
typedef struct { char p[0xbc]; P *progress; char pc0[0x310 - 0xc0]; char health[0x44]; } Q;
typedef struct { char p0[4]; Q *owner; char p8[0x3a - 8]; F f3a; } O;
extern void ScoreCounters_SetAction(Track *, int);
extern void Tactics_PostNote40000(void *, int, int);
int Act20_Attack_Begin(O *o, int k) {
    if (!o->f3a.e) {
        if (!o->owner->progress->f0.f) {
            o->f3a.c = 0;
        }
    }
    ScoreCounters_SetAction(&o->owner->progress->track, 0xf);
    if (k == 0x40 || k == 0x4b) {
        o->f3a.d = 0;
        Tactics_PostNote40000(o->owner->health, 0, 1);
    }
    o->owner->progress->f1.a = 0;
    return k;
}
