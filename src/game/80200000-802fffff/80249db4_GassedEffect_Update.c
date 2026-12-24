/* 80249db4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedEffect_Update */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct V3 { float x, y, z; } V3;
typedef struct V4 { float x, y, z, w; } V4;
typedef struct Q { char p[0xc]; unsigned int xc; } Q;
typedef struct H { Q *x0; char p4[2]; u16 x6; } H;
typedef struct E { char p[0x14]; H *slot; char p18[0x40 - 0x18]; } E;
typedef struct Mx { char p[0xc]; float x; char p10[0xc]; float y; char p20[0xc]; float z; char p30[0x10]; } Mx;
typedef struct Cnt { char p[4]; int x4; } Cnt;
typedef struct A {
    char p[0x14];
    float pos_x, pos_y, pos_z, pos_w;
    char p24[0x188 - 0x24];
    Cnt *skeleton;
    Mx *bone_matrices;
} A;
typedef struct O {
    float x0, x4, x8, xc;
    u8 stopped;
    char p11[7];
    int bone;
    int puffs;
    char p20[8];
    A *character;
    E e[32];
} O;
extern void GassedParticle_Start(E *, V3 *);
extern u8 GassedParticle_Step(E *, void *, V3 *, float);
static inline E *slot(O *o, int i) {
    E *first = o->e;
    return &first[i];
}
static inline void setv(V3 *d, float x, float y, float z) {
    d->x = x;
    d->y = y;
    d->z = z;
}
u8 GassedEffect_Update(O *o, void *arg, float f) {
    V3 v;
    V4 z;
    int left;
    int i;
    u8 r;
    if (!o->stopped) {
        int n = o->bone + 1;
        o->bone = n;
        if (n >= o->character->skeleton->x4) o->bone = 0;
        if (o->puffs < 0x20) {
            int k;
            for (k = 0; k < 0x20; k++) {
                E *e = slot(o, k);
                if (e->slot->x0[e->slot->x6].xc == 0xffffffff) {
                    Mx *m = &o->character->bone_matrices[o->bone];
                    setv(&v, m->x, m->y, m->z);
                    GassedParticle_Start(e, &v);
                    o->puffs++;
                    break;
                }
            }
        }
    }
    left = o->puffs;
    for (i = 0; left != 0 && i < 0x20; i++) {
        E *e = slot(o, i);
        if (e->slot->x0[e->slot->x6].xc != 0xffffffff) {
            z.x = 0.0f;
            z.y = 0.0f;
            z.z = 0.0f;
            left--;
            if (!GassedParticle_Step(e, arg, (V3 *)&z, f)) {
                e->slot->x0[e->slot->x6].xc = 0xffffffff;
                o->puffs--;
            }
        }
    }
    {
        A *a = o->character;
        o->x0 = a->pos_x;
        o->x4 = a->pos_y;
        o->x8 = a->pos_z;
        o->xc = a->pos_w;
    }
    r = 0;
    if (o->stopped && o->puffs == 0) r = 1;
    return r;
}
