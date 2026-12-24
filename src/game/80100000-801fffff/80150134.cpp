/* 80150134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80150134 */
//CPP
#include "match/ctx.h"


#include "match/G2/act3.h"
#include "match/G3/hnd.h"
typedef unsigned long size_t;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbc98
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fbe0a */
static const char *earlierText[20] = {
    "HHM_STARTING",
    "HHM_DEAD",
    "HHM_NORMAL",
    "HHM_HYDRA_HIT_BY_POWER",
    "Hit",
    "ALL_HYDRA_HIDE_WHILE_PLAYERS_POPS_ONE_HEAD",
    "HHM_MOTHER_AWAITING_EMERGING",
    "HHM_MOTHER_AWAITING_EMERGING_PART_2",
    "HHM_MOTHER_AWAITING_EMERGING_DAUGHTERS_HIDING",
    "HHM_MOTHER_EMERGING",
    "HHM_BREATH_ATTACK_STARTING",
    "HHM_BREATH_ATTACK_WAITING",
    "HHM_BREATH_ATTACK_WAITING_PART2",
    "HHM_BREATH_ATTACKING",
    "HHM_MOTHER_ATTACK_STARTUP",
    "HHM_MOTHER_ATTACK_WAITING",
    "HHM_MOTHER_ATTACKING",
    "NUM_HHM_STATUSES",
    "\?\?\?\?\??",
    "_MM_HYDRA_MOTHERHEAD_APPEARS",
};
static inline void loopN(Owner *o, int st, int k) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->f1b0.b0 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + k;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
struct X { char p[0x54]; B8 f54; };
struct G { char p[0x20]; B8 f20; char p1[0x30c - 0x21]; X *x30c[1]; char p2[0x354 - 0x310]; int x354; };
extern "C" G *fn_80155e18(void);
struct S24c { char p[0x80]; void *x80; };
struct Ow { char p[0x24c]; B8 f24c; B8 f24d; char p2[2]; };
struct R { char p[6]; u16 x6; };
extern "C" void Activities_Destroy(void *);
extern "C" void *Activities_placement_new(unsigned long, void *);
inline void *operator new(unsigned long n, void *place) { return Activities_placement_new(n, place); }
struct NS { char p[0x28]; NS(void *, Owner *); };
extern char D_8035b330[];
extern "C" R *EntityManager_find_by_name(void *, const char *, int);
extern "C" void EntityManager_trigger(void *, u16, G *);
struct OwnerC { char p[0xc4]; int xc4; };
struct A1 : Activity { float v10[4]; Ow *x20; char p24[4]; int x28; char p2c[0x38 - 0x2c]; s8 x38; char p39[3]; H h; A1(); };
static inline void setx(s8 k) {
    G *g = (G *)((char *)fn_80155e18() + k * 4);
    X *x = g->x30c[0];
    x->f54.b2 = 0;
    x->f54.b3 = 1;
    x->f54.b4 = 0;
}
extern "C" void fn_80150134(A1 *a) {
    setx(a->x38);
    if (a->h.valid()) FxHandle_stop(&a->h);
    {
        int st = Rng_int(&gRnd, 2) + 0x3b;
        loopN(a->owner, st, 5);
    }
    {
        Ow *o = a->x20;
        o->f24c.b1 = 1;
        o->f24c.b4 = 1;
        o->f24d.b3 = 1;
    }
    {
        Owner *ow = a->owner;
        S24c *s = (S24c *)&a->x20->f24c;
        Activities_Destroy(s);
        new (s) NS(s->x80, ow);
    }
    {
        Owner *ow = a->owner;
        a->v10[0] = ow->v.x;
        a->v10[1] = ow->v.y;
        a->v10[2] = ow->v.z;
        a->v10[3] = ow->v.w;
    }
    a->x28 = 6;
    {
        OwnerC *ow = (OwnerC *)a->owner;
        G *g = fn_80155e18();
        g->f20.b2 = 1;
        R *r;
        bool b = ow->xc4 == 0x43 || ow->xc4 == 0x27;
        if (b) {
            r = EntityManager_find_by_name(D_8035b330, "_MM_HYDRA_FIXCAM-FAR", 1);
            g->x354 = 2;
        } else {
            r = EntityManager_find_by_name(D_8035b330, "_MM_HYDRA_FIXCAM-MED", 1);
            g->x354 = 1;
        }
        EntityManager_trigger(D_8035b330, r->x6, g);
    }
}

