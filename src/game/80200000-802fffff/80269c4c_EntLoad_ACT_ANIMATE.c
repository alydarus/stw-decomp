/* EntLoad_ACT_ANIMATE @ 80269c4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntLoad_ACT_ANIMATE - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* GC 80269c4c calls 80033b88 (__ct__15Ent_ACT_ANIMATEFiUciUcUcUcfii). See the type switch at 80067ad0. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct Y { char p[0x1c]; int x1c; } Y;
typedef struct X { char p[0x80]; Y *x80; } X;
typedef struct M { char p[0xc]; X **xc; } M;
typedef struct D { char p[0x18]; float x18; char p1c[0x1c]; int x38; int x3c; char x40[0x18]; char x58[0x18]; u32 x70; int x74, x78, x7c, x80, x84, x88, x8c; } D;
typedef struct N { char p[0x50]; int x50; } N;
extern char D_8030daf8[];
extern char D_8033e328[];
extern char *D_8031ca1c[];
extern char **sda_m7788;
extern short fn_8003cbf0(u32);
extern void Debug_Printf(const char *, ...);
extern int BattleTable_AddAnimFile(int, short);
extern void *Memory_Alloc(u32, void *, char *, int, int);
extern N *__ct__15Ent_ACT_ANIMATEFiUciUcUcUcfii(void *, int, int, int, int, int, int, float, int, int);
extern void EntityZone_add_entity(X *, N *);
extern void fn_8002ecd4(N *, char *, char *);
N *EntLoad_ACT_ANIMATE(M *m, D **pd) {
    D *d = *pd;
    X *x = m->xc[d->x38];
    int y = x->x80->x1c;
    short k = fn_8003cbf0(d->x70);
    int t;
    int a88;
    void *mem;
    N *n;
    if (d->x70 >= 0x33 && d->x70 <= 0x3c) Debug_Printf(D_8030daf8 + 0x1da, d->x38, D_8031ca1c[y], sda_m7788[k]);
    t = 0x8e;
    if (k) t = BattleTable_AddAnimFile(y, k) - 0xdd;
    a88 = d->x88;
    n = (N *)Memory_Alloc(0x78, D_8033e328, D_8030daf8 + 0x1c2, 0x33, 4);
    if (n) n = __ct__15Ent_ACT_ANIMATEFiUciUcUcUcfii(n, t, (u8)(d->x74 != 0), d->x78, (u8)(d->x7c != 0), (u8)(d->x80 != 0), (u8)(d->x84 != 0), d->x18, d->x8c, a88);
    n->x50 = d->x3c;
    EntityZone_add_entity(x, n);
    fn_8002ecd4(n, d->x40, d->x58);
    return n;
}
