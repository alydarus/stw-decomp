/* 800b9530 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_Free */
#include "match/ctx.h"
typedef struct { int n; char *p; } H;
typedef struct { char p[8]; void *x8; void *xc; char sprites[4]; } O;
extern int sda_m6a98;
extern H sda_m7230;
extern H sda_m7228;
extern H sda_m7220;
extern H sda_m7218;
extern H sda_m7210;
extern H sda_m7208;
extern H sda_m7200;
extern H sda_m71f8;
extern H sda_m71f0;
extern H sda_m71e8;
extern H sda_m71e0;
extern H sda_m71d8;
extern H sda_m71c0;
extern H sda_m71b8;
extern H sda_m71c8;
extern H sda_m71d0;
extern H sda_m71b0;
extern H sda_m71a8;
extern H sda_m71a0;
extern H sda_m7198;
extern void __destroy_new_array(void *, void *);
extern void DustParticle_dtor(void);
extern void Memory_Free(void *);
extern void SpriteStore_Free(void *);
static inline void rel(H *h) {
    if (h->p) {
        if (h->p) Memory_Free(h->p - 0x10);
        h->p = 0;
        h->n = 0;
        sda_m6a98--;
    }
}
void DustEffects_Free(O *o) {
    if (o->x8) {
        __destroy_new_array(o->x8, DustParticle_dtor);
        o->x8 = 0;
    }
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    SpriteStore_Free(o->sprites);
    rel(&sda_m7230);
    rel(&sda_m7228);
    rel(&sda_m7220);
    rel(&sda_m7218);
    rel(&sda_m7210);
    rel(&sda_m7208);
    rel(&sda_m7200);
    rel(&sda_m71f8);
    rel(&sda_m71f0);
    rel(&sda_m71e8);
    rel(&sda_m71e0);
    rel(&sda_m71d8);
    rel(&sda_m71c0);
    rel(&sda_m71b8);
    rel(&sda_m71c8);
    rel(&sda_m71d0);
    rel(&sda_m71b0);
    rel(&sda_m71a8);
    rel(&sda_m71a0);
    rel(&sda_m7198);
}
