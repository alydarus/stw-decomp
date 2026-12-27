/* 80249718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func GassedPool_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Sets up the pool of the effect 80193aec calls "gassed" (type 10, returned by 80249a70). capacity, count, items and
   active: as used by 80249a70 and 80249678. Each item takes 32 sprites; pages is their number over 16.
   Sprite is the 0x1c-byte record of particle_system_parser.cpp (8009f058). 8019a9bc fills it from the material: cell_width
   and cell_height are the cell in pixels, columns and rows how many of them the texture holds, cell_u and cell_v the cell
   over the texture size times 256. texture: set by 8009be6c. NeedList is the argument of 80199fd4. */
#include "match/ctx.h"
typedef struct { u8 x0; char *name; u16 columns, rows; float cell_u, cell_v; u16 texture; u16 cell_width, cell_height; } Sprite;
typedef struct { Sprite *entries; u32 count; } SpriteArray;
typedef struct { char *name; int sprites; } Kind;
typedef struct { int key; int sprites; } Need;
typedef struct { int count; char *need; } NeedList;
typedef struct { char p0[4]; int capacity; int count; char *items; void **active; char store[0x1c]; u32 pages; Sprite sprite; } O;
extern const Kind sda2_m3480;
char D_8033d6c8[] = "gassed_effects.cpp";
extern void GassedEffect_ctor(void);
extern void GassedEffect_dtor(void);
extern int stricmp(char *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(NeedList *, Need *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, NeedList *);
extern void GassedEffect_Init(void *, int, void *, Sprite *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030bee0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030c052 */
static const char *earlierText[1] = {
    "app_smoke",
};
const Kind sda2_m3480 = { "app_smoke", 32 };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void GassedPool_Init(O *o, u16 key, const SpriteArray *sprites) {
    u32 cnt;
    Sprite *entries;
    u32 n2;
    u32 n;
    const Kind *kp;
    int kv;
    u32 i;
    int j;
    NeedList list;
    Need need;
    entries = sprites->entries;
    cnt = sprites->count;
    i = 0;
    kp = &sda2_m3480;
    for (; i < cnt; i++) {
        if (stricmp(entries[i].name, kp->name) == 0) {
            Sprite *r = &sprites->entries[i];
            o->sprite.x0 = r->x0;
            o->sprite.name = r->name;
            o->sprite.columns = r->columns;
            o->sprite.rows = r->rows;
            o->sprite.cell_u = r->cell_u;
            o->sprite.cell_v = r->cell_v;
            o->sprite.texture = r->texture;
            o->sprite.cell_width = r->cell_width;
            o->sprite.cell_height = r->cell_height;
            break;
        }
    }
    kv = key; /* the DOL widens key once and keeps it (clrlwi r26, r31, 0x10 at 0x802497d4) */
    list.need = 0;
    list.count = 0;
    need.key = o->sprite.texture;
    need.sprites = kv * sda2_m3480.sprites;
    Add__8NeedListFRC1E(&list, &need);
    Fill__11SpriteStoreFRC8NeedList(o->store, &list);
    o->count = 0;
    o->capacity = kv;
    o->pages = (u32)(o->capacity * 32 + 15) >> 4;
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, GassedEffect_dtor);
        o->items = 0;
    }
    if (n) {
        o->items = __construct_new_array(Memory_Alloc(n * 0x82c + 0x10, D_8033d6c8, "GC_HW2_Release_Prefix.h", 0x38, 4), GassedEffect_ctor, GassedEffect_dtor, 0x82c, n);
    }
    n2 = o->capacity;
    if (o->active) {
        Memory_Free(o->active);
        o->active = 0;
    }
    if (n2) {
        o->active = Memory_Alloc(n2 * 4, D_8033d6c8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (j = 0; j < o->capacity; j++) {
        GassedEffect_Init(o->items + j * 0x82c, j, o->store, &o->sprite);
        o->active[j] = o->items + j * 0x82c;
    }
    if (list.need) {
        del(list.need);
        list.need = 0;
    }
}
