/* 801fe014 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SparkEffects_init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u16 capacity; u16 used; char *pool; void **item; char sprites[0x1c]; Rec slot[2]; u32 page_count; void **pages; } O;
char D_803375d8[] = "spark_effects.cpp";
extern void Spark_ctor(void);
extern void Spark_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void Spark_init_sprites(void *, int, void *, Rec *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
/* the sprite sheets of the pool and how many sprites of each an item takes */
const K D_80303e80[2] = { { "app_glowballs", 32 }, { "app_glowballs", 32 } };
static const char *const post_[] = { "GC_HW2_Release_Prefix.h" };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void SparkEffects_init(O *o, u16 key, const Cfg *cfg) {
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
    int q;
    M m;
    L l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->n; i++) {
            if (stricmp(*(void **)((char *)cfg->recs + i * 0x1c + 4), D_80303e80[j].name) == 0) {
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
        l.b = kv * D_80303e80[k].x4;
        Add__8NeedListFRC1E(&m, &l);
    }
    Fill__11SpriteStoreFRC8NeedList(o->sprites, &m);
    o->used = 0;
    o->capacity = key;
    o->page_count = o->capacity * 4;
    n3 = o->page_count;
    if (o->pages) {
        Memory_Free(o->pages);
        o->pages = 0;
    }
    if (n3) {
        o->pages = Memory_Alloc(n3 * 4, D_803375d8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    n = o->capacity;
    if (o->pool) {
        __destroy_new_array(o->pool, Spark_dtor);
        o->pool = 0;
    }
    if (n) {
        o->pool = __construct_new_array(Memory_Alloc(n * 0x538 + 0x10, D_803375d8, "GC_HW2_Release_Prefix.h", 0x38, 4), Spark_ctor, Spark_dtor, 0x538, n);
    }
    n2 = o->capacity;
    if (o->item) {
        Memory_Free(o->item);
        o->item = 0;
    }
    if (n2) {
        o->item = Memory_Alloc(n2 * 4, D_803375d8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (q = 0; q < (int)o->capacity; q++) {
        Spark_init_sprites(o->pool + q * 0x538, q, o->sprites, o->slot);
        o->item[q] = o->pool + q * 0x538;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
