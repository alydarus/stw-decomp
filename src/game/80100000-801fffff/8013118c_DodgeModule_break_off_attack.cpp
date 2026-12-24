/* DodgeModule_break_off_attack @ 8013118c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

extern float gK[];
struct E { char p[0x30]; unsigned char a0:1, kind:7; char q[7]; float impact_time; };
struct Skeleton { char p[0xc]; E *ent[1]; };
struct T { char p[0x2c]; Character *o; char q[0x14]; float until; };
extern "C" void DodgeModule_break_off_attack(T *t, Character *u) { E *e1; E *e2; Character *o = t->o;
    if (!o->health.stats->flags79.b5) return; if (!o->state30c.b1 || o->state30c.b3) return; if (o->health.attack_state == 3) return;
    e1 = o->anim.skeleton->ent[o->anim.clip_id]; if (e1->kind != 1) return; float d1 = e1->impact_time - o->anim.time;
    e2 = u->anim.skeleton->ent[u->anim.clip_id]; if (e2->kind != 1) return; float d2 = e2->impact_time - u->anim.time;
    if (d1 > d2) t->until = gK[0]; }
