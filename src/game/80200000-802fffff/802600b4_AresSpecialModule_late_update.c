/* 802600b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresSpecialModule_late_update */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct E {
    char p[0x14]; V4 pos; char p24[0xa0]; int xc4; char pc8[0x16b];
    u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1;
} E;
typedef struct G { E *arr[50]; char pc8[0xc]; int xd4; } G;
typedef struct M { char p[0x1c]; u8 x1c; u8 x1d; } M;
typedef struct D { char p[0x52]; short max_health; } D;
typedef struct P { char p[0x310]; D *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */ char p314[6]; short hp; } P;
typedef struct Q { char p[0xc0]; M *xc0; } Q;
typedef struct T { char p[0x2c]; Q *x2c; char p30[0xc]; P *x3c; } T;
extern G *sda_m62a8;
extern int sda_m6630;
extern char D_8035b330[];
extern void Ares_EnableEffect0(G *);
extern void Ares_DisableEffect0(G *);
extern void Ares_UpdateEffects(G *);
extern void EntityManager_throw_pickup(char *, E *, V4 *, int, int, int, int);
extern int Rng_int(int *, int);
static inline short maxhp(P *p) { return p->stats->max_health; }
static inline E *pop(void) {
    G *g = sda_m62a8;
    int i;
    for (i = 0; i < 50; i++) {
        if (g->arr[i] && g->arr[i]->b4) {
            E *e = g->arr[i];
            g->arr[i] = 0;
            return e;
        }
    }
    return 0;
}
void AresSpecialModule_late_update(T *t) {
    E *e;
    M *m;
    m = t->x2c->xc0;
    if (m) {
        if (m->x1c || m->x1d) {
            sda_m62a8->xd4 = 0x1fd;
            Ares_EnableEffect0(sda_m62a8);
        } else {
            Ares_DisableEffect0(sda_m62a8);
        }
        Ares_UpdateEffects(sda_m62a8);
    }
    e = pop();
    if (e && t->x3c) {
        int p;
        if (e->xc4 == 2) {
            V4 v;
            v.x = e->pos.x; v.y = e->pos.y; v.z = e->pos.z; v.w = e->pos.w;
            EntityManager_throw_pickup(D_8035b330, e, &v, 10, 10, 0, 0);
        }
        p = 0;
        switch (e->xc4) {
        case 3: p = 0; break;
        case 5: p = 0x14; break;
        case 2: p = 0; break;
        case 4: p = 0; break;
        case 0x1c: p = 0x14; break;
        case 0x4d: p = 0x32; break;
        case 0x2b: p = 0x32; break;
        case 0x2d: p = 0x50; break;
        case 7: p = 0x50; break;
        case 0x2a: p = 0x64; break;
        case 0x34: p = 0; break;
        }
        if (p != 0) {
            if (t->x3c->hp < maxhp(t->x3c) >> 1) p += 0x14;
            if (Rng_int(&sda_m6630, 100) < p) {
                V4 v;
                v.x = e->pos.x; v.y = e->pos.y; v.z = e->pos.z; v.w = e->pos.w;
                EntityManager_throw_pickup(D_8035b330, e, &v, 1, 10, 0, 0);
            }
        }
    }
}
