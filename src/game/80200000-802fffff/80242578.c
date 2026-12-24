/* 80242578 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80242578; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Sets up the pool of the effect 80193aec calls "minataur snort" (type 0x1b, returned by 80242a4c).
   capacity, count, items and active: the loop below and 80242a4c, which starts active[count].
   Sprite is the 0x1c-byte record of particle_system_parser.cpp (8009f058). name: compared by 8009c72c. 8019a9bc fills
   the rest from the material: cell_width and cell_height are the cell in pixels, columns and rows how many of them the
   texture holds, cell_u and cell_v the cell over the texture size times 256. texture: set by 8009be6c. */
#include "match/ctx.h"
typedef struct Sprite {
    u8 x0;
    char *name;
    u16 columns, rows;
    float cell_u, cell_v;
    u16 texture;
    u16 cell_width, cell_height;
} Sprite;
typedef struct { Sprite *entries; u32 count; } SpriteArray;
typedef struct {
    char p0[4];
    u8 capacity, count;
    void *items;
    void **active;
    char blocks[0x1c];
    Sprite sprite;
} Pool;
extern char *sda13_m7c18;
extern char D_8033d5c8[0x40];
extern char D_8030b2e8[0x200];
extern int stricmp(char *, char *);
extern void fn_80242250(char *, int, Sprite *);
extern void __destroy_new_array(void *, void *);
extern void *fn_80268b30(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void fn_80268d78(void *);
extern void Init__19MinataurSnortEffectFiPvPv(void *, int, char *, Sprite *);
extern void fn_802436c4(void);
extern void fn_8024377c(void);
void fn_80242578(Pool *pool, int amount, const SpriteArray *sprites) {
    u32 spriteCount;
    Sprite *entries;
    u32 pointerCount;
    u32 itemCount;
    char **name;
    u32 i;
    u8 k;
    entries = sprites->entries;
    spriteCount = sprites->count;
    i = 0;
    name = &sda13_m7c18;
    for (; i < spriteCount; i++) {
        if (stricmp(entries[i].name, *name) == 0) {
            Sprite *from = &sprites->entries[i];
            pool->sprite.x0 = from->x0;
            pool->sprite.name = from->name;
            pool->sprite.columns = from->columns;
            pool->sprite.rows = from->rows;
            pool->sprite.cell_u = from->cell_u;
            pool->sprite.cell_v = from->cell_v;
            pool->sprite.texture = from->texture;
            pool->sprite.cell_width = from->cell_width;
            pool->sprite.cell_height = from->cell_height;
            break;
        }
    }
    fn_80242250(pool->blocks, amount, &pool->sprite);
    pool->count = 0;
    pool->capacity = amount;
    itemCount = pool->capacity;
    if (pool->items) {
        __destroy_new_array(pool->items, fn_8024377c);
        pool->items = 0;
    }
    if (itemCount) {
        void *memory = fn_80268b30(itemCount * 0x1a78 + 0x10, D_8033d5c8, D_8030b2e8 + 0x17c, 0x38, 4);
        pool->items = __construct_new_array(memory, (char *)fn_802436c4, fn_8024377c, 0x1a78, itemCount);
    }
    pointerCount = pool->capacity;
    if (pool->active) {
        fn_80268d78(pool->active);
        pool->active = 0;
    }
    if (pointerCount) {
        pool->active = fn_80268b30(pointerCount * 4, D_8033d5c8, D_8030b2e8 + 0x17c, 0x38, 4);
    }
    for (k = 0; k < pool->capacity; k++) {
        int offset;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x8024270c) */
        offset = j * 0x1a78;
        Init__19MinataurSnortEffectFiPvPv((char *)pool->items + offset, j, pool->blocks, &pool->sprite);
        pool->active[j] = (char *)pool->items + offset;
    }
}
