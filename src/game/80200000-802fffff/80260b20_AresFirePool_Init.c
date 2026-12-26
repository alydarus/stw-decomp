/* 80260b20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFirePool_Init */
#include "match/sprite_store.h"
typedef struct {
    const void *vtbl;
    u32 capacity;
    int count;
    char *items;
    void **active;
    SpriteStore store;
    int pages;
    SpriteSheet sheets[2];
} Pool;    /* as EffectPool32 */
char D_8033e1c0[] = "ares_fire_effect.cpp";
extern void AresFireEffect_ctor(void);
extern void AresFireEffect_dtor(void);
extern int stricmp(const char *, const char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(NeedList *, SpriteNeed *);
extern void Fill__11SpriteStoreFRC8NeedList(SpriteStore *, NeedList *);
extern void AresFireEffect_Init(void *, short, void *, SpriteSheet *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
/* the sprite sheets of the pool and how many sprites of each an item takes */
const SheetUse D_8030cd20[2] = { { "app_projectile", 4 }, { "app_torch", 1 } };
static const char *const post_[] = { "GC_HW2_Release_Prefix.h" };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void AresFirePool_Init(Pool *o, u16 key, const SpriteSheetList *cfg) {
    int off;
    u32 cnt;
    SpriteSheet *recs;
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    int q;
    u32 kv;
    NeedList m;
    SpriteNeed l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->count; i++) {
            if (stricmp(cfg->sheets[i].name, D_8030cd20[j].name) == 0) {
                SpriteSheet *r = &cfg->sheets[i];
                SpriteSheet *t = &((SpriteSheet *) o->sheets)[j];
                t->x0 = r->x0;
                t->name = r->name;
                t->columns = r->columns;
                t->rows = r->rows;
                t->cell_u = r->cell_u;
                t->cell_v = r->cell_v;
                t->texture = r->texture;
                t->cell_width = r->cell_width;
                t->cell_height = r->cell_height;
                break;
            }
        }
    }
    kv = key;
    m.need = 0;
    m.count = 0;
    for (k = 0; k < 2; k++) {
        l.texture = o->sheets[k].texture;
        l.sprites = kv * D_8030cd20[k].sprites;
        Add__8NeedListFRC1E(&m, &l);
    }
    Fill__11SpriteStoreFRC8NeedList(&o->store, &m);
    o->count = 0;
    o->capacity = kv;
    o->pages = ((o->capacity + 15) >> 4) + ((o->capacity * 4 + 15) >> 4);
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, AresFireEffect_dtor);
        o->items = 0;
    }
    if (n) {
        o->items = __construct_new_array(Memory_Alloc(n * 0xd4 + 0x10, D_8033e1c0, "GC_HW2_Release_Prefix.h", 0x38, 4), AresFireEffect_ctor, AresFireEffect_dtor, 0xd4, n);
    }
    n2 = o->capacity;
    if (o->active) {
        Memory_Free(o->active);
        o->active = 0;
    }
    if (n2) {
        o->active = Memory_Alloc(n2 * 4, D_8033e1c0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (q = 0; q < (int)o->capacity; q++) {
        AresFireEffect_Init(o->items + q * 0xd4, q, &o->store, o->sheets);
        o->active[q] = o->items + q * 0xd4;
    }
    if (m.need) {
        del(m.need);
        m.need = 0;
    }
}
