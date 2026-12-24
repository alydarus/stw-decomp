/* 800e78bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e78bc */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/combat_manager.h"
typedef struct CombatModule { char p0[0x1c]; int x1c; int x20; } CombatModule;
extern char D_802f9958[];
extern u8 fn_80131018(CombatModule *, void *);
extern u8 fn_8012e49c(CombatModule *, void *);
static inline CombatModule *chk(CombatModule *c, int k) {
    if (c) {
        u8 b = 0;
        if (c->x1c == k || c->x20 == k) b = 1;
        if (b) return c;
    }
    return 0;
}
static inline void rel8(CombatManager *s) {
    struct Slot *t_;
    struct Ring *r = (struct Ring *)((char *)s + 8);
    int k;
    for (k = 0; k < 10; k++) { t_ = &r->slot[k];
        if (t_->isfree == 0 && t_->type == 8) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r->live -= 1; break; } }
}
u8 fn_800e78bc(CombatManager *o, void *a, u8 c) {
    int k;
    if (!chk(o->modules[3], 3) && !chk(o->modules[4], 4)) return 0;
    if (o->flags128.b5) return 0;
    k = 0xb;
    if (!c) {
        if (chk(o->modules[4], 4)) {
            if (fn_80131018(chk(o->modules[4], 4), a)) k = 6;
        }
        if (k == 0xb) {
            if (fn_8012e49c(chk(o->modules[3], 3), a)) k = 5;
        }
    }
    if (k == 0xb) return 0;
    if (!o->active) rel8(o);
    {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        char *m = (char *)o;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 8, D_802f9958 + 0x586, s)
        *(void **)s = a;
        s->sender = k;
        s->flag = 1;
    }
    return 1;
}
