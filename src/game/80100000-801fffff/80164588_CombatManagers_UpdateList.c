/* 80164588 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManagers_UpdateList */
#include "match/ctx.h"
#include "include/shared/combat_manager.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct N { struct N *next; int x4; void (*cb)(struct N *); } N;
typedef struct CombatModule { char p[8]; void (*f8)(struct CombatModule *); int xc; void (*f10)(struct CombatModule *); char p14[0x38 - 0x14]; short priority; } CombatModule;
typedef struct { CombatManager *x0; } O;
typedef struct { char p[0x13904]; u16 a; char p6[0x1390c - 0x13906]; u16 c; char pe[0x13912 - 0x1390e]; u16 b; } BIG;
extern N *gHead_80478c08;
extern BIG D_8038f4f4;
extern void CombatManagers_UpdateActive(O *);
extern void UpdateTargets__14CombatManagersFv(O *);
extern void CombatManagers_UpdateSteering(O *);
extern void CombatManager_LateUpdateModules(CombatManager *);
static inline void run(CombatManager *e) {
    int i;
    for (i = 0; i < 7; i++) {
        CombatModule *s = *(CombatModule **)((char *)e->modules + i * 4);
        if (s && s->f8) s->f8(s);
    }
}
static inline CombatModule *pick(CombatManager *e) {
    int max = 0;
    CombatModule *best = 0;
    int k;
    for (k = 0; k < 7; k++) {
        CombatModule *s = *(CombatModule **)((char *)e->modules + k * 4);
        if (s && s->priority > max) {
            best = s;
            max = s->priority;
        }
    }
    return best;
}

static inline void upd(O *o) { CombatManager *e;
        for (e = o->x0; e != 0; e = e->x4) {
            run(e);
            if (e->flags128.b0) {
                CombatModule *b = pick(e);
                if (b && b->f10) b->f10(b);
            } else {
                e->flags128.b0 = 1;
            }
        }
}
static inline void fin(O *o) { CombatManager *e;
        for (e = o->x0; e != 0; e = e->x4) {
            e->active = 2;
            CombatManager_LateUpdateModules(e);
        }
}
static inline void cbs(void) { N *n; for (n = gHead_80478c08; n != 0; n = n->next) n->cb(n); }
void CombatManagers_UpdateList(O *o)
{
    cbs();
    D_8038f4f4.c = D_8038f4f4.a + D_8038f4f4.b;
    if (o->x0 != 0) {
        CombatManagers_UpdateActive(o);
        UpdateTargets__14CombatManagersFv(o);
        upd(o);
        CombatManagers_UpdateSteering(o);
        fin(o);
    }
}
