/* 8027a6f8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafirePool_Init */
#include "match/sprite_store.h"
/* texts of the shared header; they open the strings of this unit at 0x8030e608 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char *sda13_m7b30 = "app_projectile";
extern char D_8033f7a0[0x40];

extern char D_dtor[0x40];
extern int stricmp(const char *, const char *);
extern void HydrafireSprites_Init(char *, int, SpriteSheet *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void Init__15HydrafireEffectFiPvPv(void *, int, char *, SpriteSheet *);
extern void HydrafireEffect_ctor(void);
extern void HydrafireEffect_dtor(void);
void HydrafirePool_Init(EffectPool8 *o, int key, const SpriteSheetList *cfg) {
    u32 cnt;
    SpriteSheet *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    u8 k;
    recs = cfg->sheets;
    cnt = cfg->count;
    i = 0;
    pn = &sda13_m7b30;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].name, *pn) == 0) {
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
    HydrafireSprites_Init(&o->store, key, &o->sheet);
    o->count = 0;
    o->capacity = key;
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, HydrafireEffect_dtor);
        o->items = 0;
    }
    if (n) {
        void *m = Memory_Alloc(n * 0xbb4 + 0x10, D_8033f7a0, "GC_HW2_Release_Prefix.h", 0x38, 4);
        o->items = __construct_new_array(m, (char *)HydrafireEffect_ctor, HydrafireEffect_dtor, 0xbb4, n);
    }
    n2 = o->capacity;
    if (o->active) {
        Memory_Free(o->active);
        o->active = 0;
    }
    if (n2) {
        o->active = Memory_Alloc(n2 * 4, D_8033f7a0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->capacity; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x8027a88c) */
        sz = j * 0xbb4;
        Init__15HydrafireEffectFiPvPv((char *)o->items + sz, j, &o->store, &o->sheet);
        ((void **)o->active)[j] = (char *)o->items + sz;
    }
}
