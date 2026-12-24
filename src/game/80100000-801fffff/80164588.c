/* 80164588 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80164588 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct N { struct N *next; int x4; void (*cb)(struct N *); } N;
typedef struct S { char p[8]; void (*f8)(struct S *); int xc; void (*f10)(struct S *); char p14[0x38 - 0x14]; short x38; } S;
typedef struct E { u8 x0; char p1[3]; struct E *x4; char p8[0xe0 - 8]; S *xe0[7]; char pfc[0x128 - 0xfc]; struct F8 f128; } E;
typedef struct { E *x0; } O;
typedef struct { char p[0x13904]; u16 a; char p6[0x1390c - 0x13906]; u16 c; char pe[0x13912 - 0x1390e]; u16 b; } BIG;
extern N *sda_m7078;
extern BIG D_8038f4f4;
extern void fn_80163dac(O *);
extern void UpdateTargets__8BodyListFv(O *);
extern void fn_801348c0(O *);
extern void CombatManager_StopTacticalModules(E *);
static inline void run(E *e) {
    int i;
    for (i = 0; i < 7; i++) {
        S *s = *(S **)((char *)e->xe0 + i * 4);
        if (s && s->f8) s->f8(s);
    }
}
static inline S *pick(E *e) {
    int max = 0;
    S *best = 0;
    int k;
    for (k = 0; k < 7; k++) {
        S *s = *(S **)((char *)e->xe0 + k * 4);
        if (s && s->x38 > max) {
            best = s;
            max = s->x38;
        }
    }
    return best;
}

static inline void upd(O *o) { E *e;
        for (e = o->x0; e != 0; e = e->x4) {
            run(e);
            if (e->f128.a0) {
                S *b = pick(e);
                if (b && b->f10) b->f10(b);
            } else {
                e->f128.a0 = 1;
            }
        }
}
static inline void fin(O *o) { E *e;
        for (e = o->x0; e != 0; e = e->x4) {
            e->x0 = 2;
            CombatManager_StopTacticalModules(e);
        }
}
static inline void cbs(void) { N *n; for (n = sda_m7078; n != 0; n = n->next) n->cb(n); }
void fn_80164588(O *o)
{
    cbs();
    D_8038f4f4.c = D_8038f4f4.a + D_8038f4f4.b;
    if (o->x0 != 0) {
        fn_80163dac(o);
        UpdateTargets__8BodyListFv(o);
        upd(o);
        fn_801348c0(o);
        fin(o);
    }
}
