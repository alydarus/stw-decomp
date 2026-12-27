/* 80293170 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessSteamPool_Init */
#include "match/sprite_store.h"
extern const SheetUse sda2_m2890;
char D_80342578[] = "priestess_steam_cloud.cpp";
extern void PriestessSteamParticle_ctor(void);
extern void PriestessSteamParticle_dtor(void);
extern int stricmp(const char *, const char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(NeedList *, SpriteNeed *);
extern void Fill__11SpriteStoreFRC8NeedList(SpriteStore *, NeedList *);
extern void PriestessSteamParticle_Init(void *, void *, SpriteSheet *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80310470
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x803105e2 */
static const char *earlierText[1] = {
    "app_smoke",
};
const SheetUse sda2_m2890 = { "app_smoke", 1 };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void PriestessSteamPool_Init(EffectPool16 *o, u16 key, const SpriteSheetList *cfg) {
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
    kp = &sda2_m2890;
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
    l.sprites = key * sda2_m2890.sprites;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(&o->store, &m);
    o->count = 0;
    o->capacity = key;
    o->pages = (u32)(o->capacity + 15) >> 4;
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, PriestessSteamParticle_dtor);
        o->items = 0;
    }
    if (n) {
        o->items = __construct_new_array(Memory_Alloc(n * 0x24 + 0x10, D_80342578, "GC_HW2_Release_Prefix.h", 0x38, 4), PriestessSteamParticle_ctor, PriestessSteamParticle_dtor, 0x24, n);
    }
    n2 = o->capacity;
    if (o->active) {
        Memory_Free(o->active);
        o->active = 0;
    }
    if (n2) {
        o->active = Memory_Alloc(n2 * 4, D_80342578, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->capacity; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x10 at 0x80293344) */
        sz = j * 0x24;
        PriestessSteamParticle_Init(o->items + sz, &o->store, &o->sheet);
        o->active[j] = o->items + sz;
    }
    if (m.need) {
        del(m.need);
        m.need = 0;
    }
}
