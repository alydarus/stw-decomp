/* Ent_ACT_HYDRA_HEAD_set_state @ 8014ccc4  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"

struct P { char p[0x2dc]; char fl[0x40]; };
struct T { char p[0x20]; Character *o; char q[0x34]; int st; signed char idx; };
extern "C" P *HydraHeads_Get(void);
extern "C" void Ent_ACT_HYDRA_HEAD_set_state(T *t, int n) {
  switch (t->st) {
  case 16: case 17: case 18:
    if (n < 0x10) { if (n == 3) goto sto; break; }
    if (n >= 0x15) break;
    sto:
    t->st = n;
    break;
  case 11: { int i = t->idx; P *p = HydraHeads_Get(); p->fl[i] = 1; t->st = n; } break;
  case 19: if (n == 0x14) t->st = n; break;
  case 3:
    if (n == 0x13) t->st = n;
    if (n == 5) { unsigned char b = 0; int v = t->o->char_type; if (v == 0x44 || v == 0x27) b = 1; if (!b) t->st = 5; }
    break;
  case 20: break;
  default: t->st = n; break;
  }
}

