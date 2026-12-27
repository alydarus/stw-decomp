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
typedef struct { char p0[4]; int glow_capacity; int trail_capacity; int glows_used; int trails_used; char *glow; char *trail; void **glow_order; void **trail_order; char store[0x1c]; Rec rec; } O;
/* texts of the shared header; they open the strings of this unit at 0x80300b98 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
const K sda2_m51b8 = { "app_glowballs", 3 };
char D_8032e9c0[] = "pickup_effects.cpp";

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
    Fill__11SpriteStoreFRC8NeedList(o->store, &m);
    o->trails_used = 0;
    o->glows_used = 0;
    o->glow_capacity = kk;
    o->trail_capacity = 5;
    n = o->glow_capacity;
    if (o->glow) {
        __destroy_new_array(o->glow, PickupGlow_dtor);
        o->glow = 0;
    }
    if (n) {
        o->glow = __construct_new_array(Memory_Alloc(n * 0x5c + 0x10, D_8032e9c0, "GC_HW2_Release_Prefix.h", 0x38, 4), PickupGlow_ctor, PickupGlow_dtor, 0x5c, n);
    }
    n2 = o->glow_capacity;
    if (o->glow_order) {
        Memory_Free(o->glow_order);
        o->glow_order = 0;
    }
    if (n2) {
        o->glow_order = Memory_Alloc(n2 * 4, D_8032e9c0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    n3 = o->trail_capacity;
    if (o->trail) {
        __destroy_new_array(o->trail, PickupTrail_dtor);
        o->trail = 0;
    }
    if (n3) {
        o->trail = __construct_new_array(Memory_Alloc(n3 * 0x1e0 + 0x10, D_8032e9c0, "GC_HW2_Release_Prefix.h", 0x38, 4), PickupTrail_ctor, PickupTrail_dtor, 0x1e0, n3);
    }
    n4 = o->trail_capacity;
    if (o->trail_order) {
        Memory_Free(o->trail_order);
        o->trail_order = 0;
    }
    if (n4) {
        o->trail_order = Memory_Alloc(n4 * 4, D_8032e9c0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (j = 0; j < o->trail_capacity; j++) {
        PickupTrail_Init(o->trail + j * 0x1e0, j, o->store, &o->rec.a0);
        o->trail_order[j] = o->trail + j * 0x1e0;
    }
    for (j2 = 0; j2 < o->glow_capacity; j2++) {
        PickupGlow_Init(o->glow + j2 * 0x5c, j2, o->store, &o->rec.a0);
        o->glow_order[j2] = o->glow + j2 * 0x5c;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
