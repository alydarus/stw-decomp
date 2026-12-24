/* CL_80237474 @ 80237474  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
#include "match/ctx.h"
struct El { char p[0x44]; int f44; };
struct Tab { char p[0xc]; struct El *e[1]; };
struct S { char p[0x188]; struct Tab *tab; char p2[0x198 - 0x18c]; float f198; char p3[0x1ac - 0x19c]; int idx; };
struct T { char p[4]; struct S *s; };
u8 fn_802391b0(struct T *);
void Character_HideWeapon(struct S *);
void Character_ShowWeapon(struct S *);
void fn_80237474(struct T *t) {
    struct S *s = t->s;
    if (s->f198 >= 0.05f * (float)s->tab->e[s->idx]->f44) {
        if (fn_802391b0(t)) Character_HideWeapon(t->s);
        else Character_ShowWeapon(t->s);
    }
}
