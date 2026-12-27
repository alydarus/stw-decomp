/* 8024c3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func BangPool_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Pool of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c). capacity, count, items and
   active: as used by 8024c84c and 8024ca60. Each item takes 32 sprites of app_projectile and 2 of app_smoke (8024c8f8);
   pages is three for each item, sixteen sprites to a page.
   Sprite is the 0x1c-byte record of particle_system_parser.cpp (8009f058). 8019a9bc fills it from the material: cell_width
   and cell_height are the cell in pixels, columns and rows how many of them the texture holds, cell_u and cell_v the cell
   over the texture size times 256. texture: set by 8009be6c. NeedList is the argument of 80199fd4. */
#include "match/ctx.h"
typedef struct { u8 x0; char *name; u16 columns, rows; float cell_u, cell_v; u16 texture; u16 cell_width, cell_height; } Sprite;
typedef struct { Sprite *entries; u32 count; } SpriteArray;
typedef struct { char *name; int sprites; } Kind;
typedef struct { int key; int sprites; } Need;
typedef struct { int count; char *need; } NeedList;
typedef struct { char p0[4]; u16 capacity; u16 count; char *items; void **active; char store[0x1c]; Sprite sprite[2]; u32 pages; } O;
char D_8033d740[] = "impact_effects.cpp";
extern void BangEffect_ctor(void);
extern void BangEffect_dtor(void);
extern int stricmp(char *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(NeedList *, Need *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, NeedList *);
extern void BangEffect_Init(void *, void *, Sprite *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
/* the sprite sheets of the pool and how many sprites of each an item takes */
const Kind D_8030c388[2] = { { "app_projectile", 32 }, { "app_smoke", 2 } };
static const char *const post_[] = { "GC_HW2_Release_Prefix.h" };
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void BangPool_Init(O *o, u16 key, const SpriteArray *sprites) {
    int off;
    u32 cnt;
    Sprite *entries;
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    u32 kv;
    u16 kk;
    NeedList list;
    Need need;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < sprites->count; i++) {
            if (stricmp(((Sprite *)((char *)sprites->entries + i * 0x1c))->name, D_8030c388[j].name) == 0) {
                Sprite *r = (Sprite *)((char *)sprites->entries + i * 0x1c);
                Sprite *t = (Sprite *)((char *)o->sprite + j * sizeof(Sprite));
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
    list.need = 0;
    list.count = 0;
    for (k = 0; k < 2; k++) {
        need.key = o->sprite[k].texture;
        need.sprites = kv * D_8030c388[k].sprites;
        Add__8NeedListFRC1E(&list, &need);
    }
    Fill__11SpriteStoreFRC8NeedList(o->store, &list);
    o->count = 0;
    o->capacity = key;
    o->pages = o->capacity * 3;
    n = o->capacity;
    if (o->items) {
        __destroy_new_array(o->items, BangEffect_dtor);
        o->items = 0;
    }
    if (n) {
        o->items = __construct_new_array(Memory_Alloc(n * 0x27c + 0x10, D_8033d740, "GC_HW2_Release_Prefix.h", 0x38, 4), BangEffect_ctor, BangEffect_dtor, 0x27c, n);
    }
    n2 = o->capacity;
    if (o->active) {
        Memory_Free(o->active);
        o->active = 0;
    }
    if (n2) {
        o->active = Memory_Alloc(n2 * 4, D_8033d740, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (kk = 0; kk < o->capacity; kk++) {
        int sz;
        int jj;
        jj = kk;
        sz = jj * 0x27c;
        BangEffect_Init(o->items + sz, o->store, o->sprite);
        o->active[jj] = o->items + sz;
    }
    if (list.need) {
        del(list.need);
        list.need = 0;
    }
}
