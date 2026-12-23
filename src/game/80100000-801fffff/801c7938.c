/* 801c7938 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801c7938 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef short s16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0xc]; float xc; char p10[0xc]; float x1c; char p20[0xc]; float x2c; char p30[0x40 - 0x30]; } M;
struct C0 { char p[0x1a]; s16 h1a; };
struct L { char p[4]; int x4; char p8[0x624 - 8]; u8 b624; char p625[3]; u8 b628; };
struct Ent { char p[0xc0]; struct C0 *xc0; char pc4[0x188 - 0xc4]; struct L *x188; M *x18c; char p190[0x352 - 0x190]; struct F8 f352; };
struct O { int x0; struct Ent *x4; int x8; char *vt; int x10; };
extern char D_8032ff14[];
extern M D_803ca968;
extern char D_8035b330[];
extern void fn_8006a8f0(char *, struct Ent *, V4 *, int, int, int, int, int, int);
extern void fn_801eda98(struct C0 *, int);
extern void __dt__8ActivityFv(struct O *, int);
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
static inline M *getM(struct Ent *e) {
    struct L *l = e->x188;
    u8 idx;
    if (l == 0) return &D_803ca968;
    idx = l->b628;
    if (idx >= l->x4) idx = l->b624;
    return &e->x18c[idx];
}
struct O *fn_801c7938(struct O *p) {
    if (p != 0) {
        V4 t;
        float w;
        struct Ent *e;
        p->vt = D_8032ff14;
        e = p->x4;
        if (e->xc0->h1a != 0) {
            M *m = getM(e);
            set4(&t, m->xc, m->x1c, m->x2c, w);
            fn_8006a8f0(D_8035b330, p->x4, &t, 7, 10, p->x10, 1, 0, 0);
            fn_801eda98(p->x4->xc0, 0);
        }
        p->x4->f352.a1 = 1;
        __dt__8ActivityFv(p, 0);
    }
    return p;
}
