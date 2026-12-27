/* 8019f480 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FireballPool_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u32 x4; int x8; char *xc; void **item; char sprites[0x1c]; Rec slot[2]; } O;
char D_8032e970[] = "fireball_effects.cpp";
extern void FireballEffect_ctor(void);
extern void FireballEffect_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void FireballEffect_Init(void *, int, void *, Rec *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
/* the sprite sheets of the pool and how many sprites of each an item takes */
const K D_80300978[2] = { { "app_fire", 32 }, { "app_smoke", 64 } };
static const char *const post_[] = { "GC_HW2_Release_Prefix.h" };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void FireballPool_Init(O *o, u32 key, const Cfg *cfg) {
    int off;
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    u32 kv;
    u8 kk;
    int q;
    M m;
    L l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->n; i++) {
            if (stricmp(*(void **)((char *)cfg->recs + i * 0x1c + 4), D_80300978[j].name) == 0) {
                Rec *r = (Rec *)((char *)cfg->recs + i * 0x1c);
                Rec *t = (Rec *)((char *)o->slot + j * sizeof(Rec));
                t->a0 = r->a0;
                t->a4 = r->a4;
                t->a8 = r->a8;
                t->aa = r->aa;
                t->ac = r->ac;
                t->a10 = r->a10;
                t->a14 = r->a14;
                t->a16 = r->a16;
                t->a18 = r->a18;
                break;
            }
        }
    }
    kv = key;
    m.q = 0;
    m.p = 0;
    for (k = 0; k < 2; k++) {
        l.a = o->slot[k].a14;
        l.b = kv * D_80300978[k].x4;
        Add__8NeedListFRC1E(&m, &l);
    }
    Fill__11SpriteStoreFRC8NeedList(o->sprites, &m);
    o->x8 = 0;
    o->x4 = kv;
    n = o->x4;
    if (o->xc) {
        __destroy_new_array(o->xc, FireballEffect_dtor);
        o->xc = 0;
    }
    if (n) {
        o->xc = __construct_new_array(Memory_Alloc(n * 0x374 + 0x10, D_8032e970, "GC_HW2_Release_Prefix.h", 0x38, 4), FireballEffect_ctor, FireballEffect_dtor, 0x374, n);
    }
    n2 = o->x4;
    if (o->item) {
        Memory_Free(o->item);
        o->item = 0;
    }
    if (n2) {
        o->item = Memory_Alloc(n2 * 4, D_8032e970, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (q = 0; (kk = q) < o->x4; q++) {
        int sz;
        int jj;
        jj = (u8)q;
        sz = jj * 0x374;
        FireballEffect_Init(o->xc + sz, kk, o->sprites, o->slot);
        o->item[jj] = o->xc + sz;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}

/* the six kinds of fireball effect; read by 801a03c8 and 801a0c4c, which name the members */
typedef struct FireballKind {
    unsigned char x0, x1;
    unsigned short x2, x4, x6;
    float x8, xc;
} FireballKind;
const FireballKind D_80300988[6] = {
    { 6, 60, 100, 100, 750, 0.125f, 1.0f },
    { 8, 90, 200, 200, 1500, 0.25f, 2.0f },
    { 3, 30, 30, 40, 90, 0.1f, 0.3f },
    { 8, 60, 50, 100, 400, 0.1f, 0.75f },
    { 8, 60, 50, 100, 400, 0.1f, 0.75f },
    { 8, 60, 50, 100, 400, 0.1f, 0.75f },
};
