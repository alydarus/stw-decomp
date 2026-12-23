/* v0 @ 8013118c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

extern float gK[];
struct E { char p[0x30]; unsigned char a0:1, kind:7; char q[7]; float impact_time; };
struct X { char p[0x79]; unsigned char b0:1,b1:1,b2:1,b3:1,b4:1,b5:1,b6:1,b7:1; };
struct B { char p[0xc]; E *ent[1]; };
struct O { char p[0x188]; B *base; char q[0xc]; float anim_time; char r[0x10]; int idx; char s[0x15c]; unsigned char c0:1,c1:1,c2:1,c3:1,c4:1,c5:1,c6:1,c7:1; char t[3]; X *x; char u[0x34]; int st; };
struct T { char p[0x2c]; O *o; char q[0x14]; float until; };
extern "C" void fn_8013118c(T *t, O *u) { E *e1; E *e2; O *o = t->o;
    if (!o->x->b5) return; if (!o->c1 || o->c3) return; if (o->st == 3) return;
    e1 = o->base->ent[o->idx]; if (e1->kind != 1) return; float d1 = e1->impact_time - o->anim_time;
    e2 = u->base->ent[u->idx]; if (e2->kind != 1) return; float d2 = e2->impact_time - u->anim_time;
    if (d1 > d2) t->until = gK[0]; }
