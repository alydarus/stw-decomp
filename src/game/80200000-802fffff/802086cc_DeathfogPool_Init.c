/* 802086cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DeathfogPool_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u8 capacity; u8 used; char p6[2]; char *pool; void **item; char sprites[0x1c]; Rec slot[2]; u32 page_count; void **pages; } O;
char D_80338a48[] = "sirjanus_deathfog_effect.cpp";
extern void DeathfogField_ctor(void);
extern void DeathfogField_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void DeathfogField_Init(void *, int, void *, Rec *, float *);
float D_803d84a0[256];
extern const float sda2_m4294, sda2_m4290;
extern double sin(double);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
/* the sprite sheets of the pool and how many sprites of each an item takes */
const K D_80306288[2] = { { "app_smoke", 80 }, { "app_glowballs", 40 } };
static const char *const post_[] = { "GC_HW2_Release_Prefix.h" };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void DeathfogPool_Init(O *o, u16 key, const Cfg *cfg) {
    int off;
    u32 cnt;
    Rec *recs;
    u32 n3;
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    u32 kv;
    u8 kk;
    u32 q;
    M m;
    L l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->n; i++) {
            if (stricmp(*(void **)((char *)cfg->recs + i * 0x1c + 4), D_80306288[j].name) == 0) {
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
        l.b = kv * D_80306288[k].x4;
        Add__8NeedListFRC1E(&m, &l);
    }
    Fill__11SpriteStoreFRC8NeedList(o->sprites, &m);
    o->used = 0;
    o->capacity = key;
    o->page_count = (u32)(o->capacity * 0x78 + 15) >> 4;
    n3 = o->page_count;
    if (o->pages) {
        Memory_Free(o->pages);
        o->pages = 0;
    }
    if (n3) {
        o->pages = Memory_Alloc(n3 * 4, D_80338a48, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    n = o->capacity;
    if (o->pool) {
        __destroy_new_array(o->pool, DeathfogField_dtor);
        o->pool = 0;
    }
    if (n) {
        o->pool = __construct_new_array(Memory_Alloc(n * 0x1308 + 0x10, D_80338a48, "GC_HW2_Release_Prefix.h", 0x38, 4), DeathfogField_ctor, DeathfogField_dtor, 0x1308, n);
    }
    n2 = o->capacity;
    if (o->item) {
        Memory_Free(o->item);
        o->item = 0;
    }
    if (n2) {
        o->item = Memory_Alloc(n2 * 4, D_80338a48, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (kk = 0; kk < o->capacity; kk++) {
        int sz;
        int jj;
        jj = kk;
        sz = jj * 0x1308;
        DeathfogField_Init(o->pool + sz, jj, o->sprites, o->slot, D_803d84a0);
        o->item[jj] = o->pool + sz;
    }
    for (q = 0; q < 0x100; q++) {
        float a, t;
        int r;
        t = 0.024543693f * (float)q;
        a = t / 6.2831855f;
        r = a >= 0.0f ? (int)(a + 0.5f) : (int)(a - 0.5f);
        a = t - 6.2831855f * (float)r;
        D_803d84a0[q] = sin(a);
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
