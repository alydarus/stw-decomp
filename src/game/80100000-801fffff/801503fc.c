/* 801503fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801503fc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct E { char p[0x54]; struct F8 f54; };
struct G { char p[0x30c]; struct E *x30c[1]; };
struct X { char items[2][0x14]; };
struct P { char p[0x235]; struct F8 f235; char p236[0x24c - 0x236]; struct F8 f24c; struct F8 f24d; };
struct O { char p[4]; struct X *x4; char p8[0x20 - 8]; struct P *x20; char p24[0x38 - 0x24]; s8 b38; };
extern void *sda_m7708;
extern char D_803af484[];
extern struct G *fn_80155e18(void);
extern int ScaleDamageForDifficulty(struct P *, struct X *, int);
extern void Character_ApplyDamage(void *, int, struct X *, int);
extern void fn_8020468c(char *, int, char *);
extern void fn_80020d5c(struct F8 *, struct X *, int, int);
extern void Character_SpawnHitEffects(struct P *, struct X *, int, float);
extern void fn_80150518(struct O *);
void fn_801503fc(struct O *o) {
    s8 idx = o->b38;
    struct G *g = fn_80155e18();
    struct E *e = g->x30c[idx];
    struct X *x;
    struct P *p;
    e->f54.a2 = 0;
    e->f54.a3 = 1;
    e->f54.a4 = 0;
    p = o->x20;
    p->f24c.a1 = 1;
    p->f24c.a4 = 1;
    p->f24d.a3 = 1;
    x = o->x4;
    Character_ApplyDamage(sda_m7708, ScaleDamageForDifficulty(o->x20, x, 0x14), x, 0);
    fn_8020468c(D_803af484, 0x6d, o->x4->items[1]);
    o->x20->f235.a7 = 1;
    fn_80020d5c(&o->x20->f24c, o->x4, 0xf, 0);
    Character_SpawnHitEffects(o->x20, o->x4, 0, 20.0f);
    fn_80150518(o);
}
