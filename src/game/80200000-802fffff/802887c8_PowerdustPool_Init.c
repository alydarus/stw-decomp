/* 802887c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerdustPool_Init */
#include "match/sprite_store.h"
/* Changed from the earlier exact source only in the record search: the table is indexed as recs[i] / &cfg->sheets[i]
   instead of byte offsets, and the unused off counter is gone; the widened k is cited at the loop. Same 174 words. */
#include "match/ctx.h"
typedef struct { float x, y, z, w; } V3;
/* texts of the shared header; they open the strings of this unit at 0x8030f350 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
const SheetUse sda2_m2ae8 = { "app_dirt", 1 };
extern float sda2_m2ad4;
extern const float sda2_m2ad0 = 1.0f;
typedef struct { int a, b; } S8;
extern S8 sda_m60c0;
extern S8 sda_m60b8;
extern S8 sda_m60b0;
char D_8033fae8[] = "powerdust.cpp";

extern void PowerdustParticle_ctor(void);
extern void PowerdustParticle_dtor(void);
extern int stricmp(const char *, const char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(NeedList *, SpriteNeed *);
extern void Fill__11SpriteStoreFRC8NeedList(SpriteStore *, NeedList *);
extern void PowerdustParticle_Init(void *, void *, SpriteSheet *);
extern void PointCloud_Init(void *, int, V3 *);
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void PowerdustPool_Init(EffectPool16 *o, u16 key, const SpriteSheetList *cfg) {
    u32 cnt;
    SpriteSheet *recs;
    u32 n2;
    u32 n;
    const SheetUse *kp;
    u32 i;
    u16 k;
    NeedList m;
    SpriteNeed l;
    recs = cfg->sheets;
    cnt = cfg->count;
    i = 0;
    kp = &sda2_m2ae8;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].name, kp->name) == 0) {
            SpriteSheet *r = &cfg->sheets[i];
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
    l.texture = o->sheet.texture;
    l.sprites = key * sda2_m2ae8.sprites;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(&o->store, &m);
    o->count = 0;
    o->capacity = key;
    o->pages = (u32)(o->capacity + 15) >> 4;
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, PowerdustParticle_dtor);
        o->items = 0;
    }
    if (n) {
        o->items = __construct_new_array(Memory_Alloc(n * 0x24 + 0x10, D_8033fae8, "GC_HW2_Release_Prefix.h", 0x38, 4), PowerdustParticle_ctor, PowerdustParticle_dtor, 0x24, n);
    }
    n2 = o->capacity;
    if (o->active) {
        Memory_Free(o->active);
        o->active = 0;
    }
    if (n2) {
        o->active = Memory_Alloc(n2 * 4, D_8033fae8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->capacity; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x10 at 0x8028899c) */
        sz = j * 0x24;
        PowerdustParticle_Init(o->items + sz, &o->store, &o->sheet);
        o->active[j] = o->items + sz;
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
    if (m.need) {
        del(m.need);
        m.need = 0;
    }
}
