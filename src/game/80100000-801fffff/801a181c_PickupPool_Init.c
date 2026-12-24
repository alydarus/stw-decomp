/* 801a181c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupPool_Init */
#include "match/ctx.h"
#include "match/ctx.h"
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
typedef struct { char p0[4]; int x4; int x8; int xc; int x10; char *x14; char *x18; void **x1c; void **x20; char x24[0x1c]; Rec rec; } O;
extern const K sda2_m51b8;
extern char D_8032e9c0[];
extern char D_80300b98[];
extern void PickupGlow_ctor(void);
extern void PickupGlow_dtor(void);
extern void PickupTrail_ctor(void);
extern void PickupTrail_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void PickupTrail_Init(void *, int, void *, u8 *);
extern void PickupGlow_Init(void *, int, void *, u8 *);
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void PickupPool_Init(O *o, u16 key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n3;
    u32 n4;
    u32 n;
    const K *kp;
    u32 kk;
    u32 i;
    int j;
    int j2;
    M m;
    L l;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    kp = &sda2_m51b8;

    for (; i < cnt; i++) {
        if (stricmp(recs[i].a4, kp->name) == 0) {
            Rec *r = &cfg->recs[i];
            o->rec.a0 = r->a0;
            o->rec.a4 = r->a4;
            o->rec.a8 = r->a8;
            o->rec.aa = r->aa;
            o->rec.ac = r->ac;
            o->rec.a10 = r->a10;
            o->rec.a14 = r->a14;
            o->rec.a16 = r->a16;
            o->rec.a18 = r->a18;
            break;
        }
    }
    m.q = 0;
    m.p = 0;
    kk = key;
    l.a = o->rec.a14;
    l.b = kk * sda2_m51b8.x4 + 0x140;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(o->x24, &m);
    o->x10 = 0;
    o->xc = 0;
    o->x4 = kk;
    o->x8 = 5;
    n = o->x4;
    if (o->x14) {
        __destroy_new_array(o->x14, PickupGlow_dtor);
        o->x14 = 0;
    }
    if (n) {
        o->x14 = __construct_new_array(Memory_Alloc(n * 0x5c + 0x10, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4), PickupGlow_ctor, PickupGlow_dtor, 0x5c, n);
    }
    n2 = o->x4;
    if (o->x1c) {
        Memory_Free(o->x1c);
        o->x1c = 0;
    }
    if (n2) {
        o->x1c = Memory_Alloc(n2 * 4, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4);
    }
    n3 = o->x8;
    if (o->x18) {
        __destroy_new_array(o->x18, PickupTrail_dtor);
        o->x18 = 0;
    }
    if (n3) {
        o->x18 = __construct_new_array(Memory_Alloc(n3 * 0x1e0 + 0x10, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4), PickupTrail_ctor, PickupTrail_dtor, 0x1e0, n3);
    }
    n4 = o->x8;
    if (o->x20) {
        Memory_Free(o->x20);
        o->x20 = 0;
    }
    if (n4) {
        o->x20 = Memory_Alloc(n4 * 4, D_8032e9c0, D_80300b98 + 0x180, 0x38, 4);
    }
    for (j = 0; j < o->x8; j++) {
        PickupTrail_Init(o->x18 + j * 0x1e0, j, o->x24, &o->rec.a0);
        o->x20[j] = o->x18 + j * 0x1e0;
    }
    for (j2 = 0; j2 < o->x4; j2++) {
        PickupGlow_Init(o->x14 + j2 * 0x5c, j2, o->x24, &o->rec.a0);
        o->x1c[j2] = o->x14 + j2 * 0x5c;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
