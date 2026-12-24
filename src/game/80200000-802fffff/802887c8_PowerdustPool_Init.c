/* 802887c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerdustPool_Init */
#include "match/ctx.h"
/* Changed from the earlier exact source only in the record search: the table is indexed as recs[i] / &cfg->recs[i]
   instead of byte offsets, and the unused off counter is gone; the widened k is cited at the loop. Same 174 words. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; void *a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { float x, y, z, w; } V3;
typedef struct { char p0[4]; u16 x4; u16 x6; char *x8; void **xc; char x10[0x1c]; u8 x2c; char q2d[3]; void *x30; u16 x34; u16 x36; float x38; float x3c; u16 x40; u16 x42; u16 x44; char p46[2]; u32 x48; } O;
extern const K sda2_m2ae8;
extern float sda2_m2ad4;
extern float sda2_m2ad0;
typedef struct { int a, b; } S8;
extern S8 sda_m60c0;
extern S8 sda_m60b8;
extern S8 sda_m60b0;
extern char D_8033fae8[];
extern char D_8030f350[];
extern void fn_80289690(void);
extern void PowerdustParticle_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void PowerdustParticle_Init(void *, void *, u8 *);
extern void PointCloud_Init(void *, int, V3 *);
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void PowerdustPool_Init(O *o, u16 key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    const K *kp;
    u32 i;
    u16 k;
    M m;
    L l;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    kp = &sda2_m2ae8;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].a4, kp->name) == 0) {
            Rec *r = &cfg->recs[i];
            o->x2c = r->a0;
            o->x30 = r->a4;
            o->x34 = r->a8;
            o->x36 = r->aa;
            o->x38 = r->ac;
            o->x3c = r->a10;
            o->x40 = r->a14;
            o->x42 = r->a16;
            o->x44 = r->a18;
            break;
        }
    }
    m.q = 0;
    m.p = 0;
    l.a = o->x40;
    l.b = key * sda2_m2ae8.x4;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(o->x10, &m);
    o->x6 = 0;
    o->x4 = key;
    o->x48 = (u32)(o->x4 + 15) >> 4;
    n = o->x4;
    if (o->x8) {
        __destroy_new_array(o->x8, PowerdustParticle_dtor);
        o->x8 = 0;
    }
    if (n) {
        o->x8 = __construct_new_array(Memory_Alloc(n * 0x24 + 0x10, D_8033fae8, D_8030f350 + 0x17b, 0x38, 4), fn_80289690, PowerdustParticle_dtor, 0x24, n);
    }
    n2 = o->x4;
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    if (n2) {
        o->xc = Memory_Alloc(n2 * 4, D_8033fae8, D_8030f350 + 0x17b, 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x10 at 0x8028899c) */
        sz = j * 0x24;
        PowerdustParticle_Init(o->x8 + sz, o->x10, &o->x2c);
        o->xc[j] = o->x8 + sz;
    }
    {
        V3 c;
        c.x = sda2_m2ad4;
        c.y = sda2_m2ad0;
        c.z = sda2_m2ad4;
        PointCloud_Init(&sda_m60c0, 1, &c);
    }
    {
        V3 a;
        a.x = sda2_m2ad4;
        a.y = sda2_m2ad4;
        a.z = sda2_m2ad0;
        PointCloud_Init(&sda_m60b8, 1, &a);
    }
    {
        V3 b;
        b.x = sda2_m2ad4;
        b.y = sda2_m2ad4;
        b.z = sda2_m2ad0;
        PointCloud_Init(&sda_m60b0, 1, &b);
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
