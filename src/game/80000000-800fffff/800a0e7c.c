/* 800a0e7c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800a0e7c; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* w6_types.h gives combat_mgr and navigator. GC 800a2f84 tests Navigator +0x2c as the target and 800a2774 walks the same fighter links. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x23a]; u8 f; } Character;
typedef struct { char p[0x2c]; Character *target; } Navigator;
typedef struct { u8 b0; char p[0x104 - 1]; Navigator *navigator; } CombatManager;
typedef struct Fighter { char p[0x43c]; struct Fighter *next; char p440[0x548 - 0x440]; CombatManager *combat_mgr; } Fighter;
typedef struct { Fighter *head; char p[0x10]; } Group;
typedef struct { char p[0x64]; Group g[8]; } Health;
extern void fn_8012aa80(Navigator *, int, int, int);
void fn_800a0e7c(Health *o) {
    int i;
    Fighter *p;
    for (i = 0; i < 8; i++) {
        p = o->g[i].head;
        while (p != 0) {
            if (p->combat_mgr->b0 != 0) {
                Navigator *c = p->combat_mgr->navigator;
                if (c->target != 0 && (c->target->f >> 4 & 1)) fn_8012aa80(c, 0, 1, 0);
            }
            p = p->next;
        }
    }
}
