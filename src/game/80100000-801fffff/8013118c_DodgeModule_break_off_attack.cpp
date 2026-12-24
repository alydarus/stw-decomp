/* DodgeModule_break_off_attack @ 8013118c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
#include "match/anim_clip.h"

extern float gK[];
struct Skeleton { char p[0xc]; AnimClip *anim_data[1]; };
struct T { char p[0x2c]; Character *o; char q[0x14]; float until; };
extern "C" void DodgeModule_break_off_attack(T *t, Character *u) { AnimClip *e1; AnimClip *e2; Character *o = t->o;
    if (!o->health.stats->flags79.b5) return; if (!o->state30c.b1 || o->state30c.b3) return; if (o->health.attack_state == 3) return;
    e1 = o->anim.skeleton->anim_data[o->anim.clip_id]; if (e1->meta.impact.type != 1) return; float d1 = e1->meta.impact.impact_time - o->anim.time;
    e2 = u->anim.skeleton->anim_data[u->anim.clip_id]; if (e2->meta.impact.type != 1) return; float d2 = e2->meta.impact.impact_time - u->anim.time;
    if (d1 > d2) t->until = gK[0]; }
