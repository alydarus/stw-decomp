/* LadonDecayPool_Init @ 8027d904  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon and GPT-6.1 Sol, earlier draft; rewrite: Claude Opus 5.5)
 * Rewritten from its structural twins 801fe014 (src/game/80100000-801fffff/801fe014_SparkEffects_init.c) and 802887c8
 * (src/game/80200000-802fffff/802887c8_PowerdustPool_Init.c), in the earlier public revision e42a817.
 * Evidence: every Memory_Alloc call here passes the prefix-header name at D_8030e940 + 0x17a and line 0x38, i.e. one
 * allocation helper expanded at each site (alloc_8027d904); the release-and-clear sequence for pages (+0x4c) and active (+0xc) is the same
 * expression twice, and recurs in the ~30 sibling initialisers that call NeedList_Add. */
/* page_count, pages: as in the pool of the sparks (801fe014). */
#include "match/sprite_store.h"

typedef struct { char p0[0x54]; } LadonDecayEffect;
/* the decaying puffs: LadonDecayEffect is 0x54 bytes with its index at +0x14 (8027dde0) */
typedef struct {
    const void *vtbl;
    u16 capacity, count;
    LadonDecayEffect *items;
    LadonDecayEffect **active;
    SpriteStore store;
    SpriteSheet sheet;
    u32 page_count;
    void **pages;
} LadonDecayPool;

/* texts of the shared header; they open the strings of this unit at 0x8030e940 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
const SheetUse D_8047f668 = { "app_env", 1 };
char D_8033f958[] = "ladon_decay.cpp";

extern void *LadonDecayEffect_ctor(void *, s16);
extern void *LadonDecayEffect_dtor(void *, s16);
extern int stricmp(const char *, const char *);
extern void __destroy_new_array(void *, void *(*)(void *, s16));
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *(*)(void *, s16), void *(*)(void *, s16), u32, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(NeedList *, const SpriteNeed *);
extern void Fill__11SpriteStoreFRC8NeedList(SpriteStore *, const NeedList *);
extern void LadonDecayEffect_Init(LadonDecayEffect *, int, SpriteStore *, const SpriteSheet *);

/* free a block from Memory_Alloc and clear the field that held it */
#define FREE_80268D78(p) \
    if (p) {             \
        Memory_Free(p);  \
        (p) = 0;         \
    }

static inline void *alloc_8027d904(u32 size) {
    return Memory_Alloc(size, D_8033f958, "GC_HW2_Release_Prefix.h", 0x38, 4);
}

static inline void call_80268d78(char *p) {
    if (p) Memory_Free(p - 0x10);
}

void LadonDecayPool_Init(LadonDecayPool *o, u16 key, const SpriteSheetList *cfg) {
    u32 cnt;
    const SpriteSheet *recs;
    u32 n3;
    u32 n2;
    u32 n;
    const SheetUse *kp;
    u32 i;
    int k;
    NeedList m;
    SpriteNeed entry;

    recs = cfg->sheets;
    cnt = cfg->count;
    for (i = 0, kp = &D_8047f668; i < cnt; i++) {
        if (stricmp(recs[i].name, kp->name) == 0) {
            const SpriteSheet *r = &cfg->sheets[i];
            o->sheet.x0 = r->x0;
            o->sheet.name = r->name;
            o->sheet.columns = r->columns;
            o->sheet.rows = r->rows;
            o->sheet.cell_u = r->cell_u;
            o->sheet.cell_v = r->cell_v;
            o->sheet.texture = r->texture;
            o->sheet.cell_width = r->cell_width;
            o->sheet.cell_height = r->cell_height;
            break;
        }
    }
    m.need = 0;
    m.count = 0;
    entry.texture = o->sheet.texture;
    entry.sprites = key * D_8047f668.sprites;
    Add__8NeedListFRC1E(&m, &entry);
    Fill__11SpriteStoreFRC8NeedList(&o->store, &m);
    o->count = 0;
    o->capacity = key;
    o->page_count = o->capacity;
    n3 = o->page_count;
    FREE_80268D78(o->pages);
    if (n3)
        o->pages = alloc_8027d904(n3 * sizeof(void *));
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, LadonDecayEffect_dtor);
        o->items = 0;
    }
    if (n)
        o->items = __construct_new_array(alloc_8027d904(n * sizeof(LadonDecayEffect) + 0x10), LadonDecayEffect_ctor, LadonDecayEffect_dtor,
                            sizeof(LadonDecayEffect), n);
    n2 = o->capacity;
    FREE_80268D78(o->active);
    if (n2)
        o->active = alloc_8027d904(n2 * sizeof(LadonDecayEffect *));
    for (k = 0; k < o->capacity; k++) {
        LadonDecayEffect_Init(&o->items[k], k, &o->store, &o->sheet);
        o->active[k] = &o->items[k];
    }
    if (m.need) {
        call_80268d78(m.need);
        m.need = 0;
    }
}
