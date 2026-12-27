/* 80245448 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterBreathPool_Init; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Sets up the pool of the effect 80193aec calls "character breath" (type 0x1a, returned by 8024590c).
   capacity, count, items and active: the loop below and 8024590c, which starts active[count].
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
/* texts of the shared header; they open the strings of this unit at 0x8030b870 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char *sda13_m7bc8 = "app_smoke";
extern char D_8033d628[0x40];

extern int stricmp(char *, char *);
extern void CharacterBreathSprites_Init(char *, int, Sprite *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void Memory_Free(void *);
extern void Init__21CharacterBreathEffectFiPvPv(void *, int, char *, Sprite *);
extern void CharacterBreathEffect_ctor(void);
extern void CharacterBreathEffect_dtor(void);
void CharacterBreathPool_Init(Pool *pool, int amount, const SpriteArray *sprites) {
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
    name = &sda13_m7bc8;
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
    CharacterBreathSprites_Init(pool->blocks, amount, &pool->sprite);
    pool->count = 0;
    pool->capacity = amount;
    itemCount = pool->capacity;
    if (pool->items) {
        __destroy_new_array(pool->items, CharacterBreathEffect_dtor);
        pool->items = 0;
    }
    if (itemCount) {
        void *memory = Memory_Alloc(itemCount * 0x370 + 0x10, D_8033d628, "GC_HW2_Release_Prefix.h", 0x38, 4);
        pool->items = __construct_new_array(memory, (char *)CharacterBreathEffect_ctor, CharacterBreathEffect_dtor, 0x370, itemCount);
    }
    pointerCount = pool->capacity;
    if (pool->active) {
        Memory_Free(pool->active);
        pool->active = 0;
    }
    if (pointerCount) {
        pool->active = Memory_Alloc(pointerCount * 4, D_8033d628, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < pool->capacity; k++) {
        int offset;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x802455dc) */
        offset = j * 0x370;
        Init__21CharacterBreathEffectFiPvPv((char *)pool->items + offset, j, pool->blocks, &pool->sprite);
        pool->active[j] = (char *)pool->items + offset;
    }
}
