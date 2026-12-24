/* sprite_store.h - the sprites that a pool of effects owns, for C and C++.
 * SpriteSheet: the 0x1c-byte record of particle_system_parser.cpp; 8019a9bc fills it from the material and 8019a8f8 picks the
 * rectangle of one cell from it (names as in 80243b78). SpriteStore: 80199fd4 (Fill) makes one group per texture that is asked for,
 * 8019a390 (AllocSprite) hands out a sprite as group << 16 | cell. PageTable: counts the users of each page, 8019a710 / 8019a768. */
#ifndef MATCH_SPRITE_STORE_H
#define MATCH_SPRITE_STORE_H

#include "match/sprite_block.h"

typedef struct SpriteSheet {
    u8 x0;
    char p1[3];
    const char *name;               /* 0x04 */
    u16 columns, rows;              /* 0x08 cells in the texture */
    f32 cell_u, cell_v;             /* 0x0c cell over texture size, times 256 */
    u16 texture;                    /* 0x14 */
    u16 cell_width, cell_height;    /* 0x16 in pixels */
} SpriteSheet;                      /* 0x1c bytes */
typedef struct SpriteSheetList {
    SpriteSheet *sheets;
    u32 count;
} SpriteSheetList;
/* which sheet a pool draws with and how many sprites one of its items needs */
typedef struct SheetUse {
    const char *name;
    int sprites;
} SheetUse;

typedef struct SpriteNeed {
    int texture;
    int sprites;
} SpriteNeed;
typedef struct NeedList {
    int count;
    char *need;                     /* made by 80199d18, 0x10 bytes in front of it are the array's own */
} NeedList;

typedef struct PageTableEntry { int refs; SpriteSlot *slot; } PageTableEntry;
typedef struct PageTable {
    u8 *live;
    PageTableEntry *entries;
    int count;
    int capacity;
} PageTable;
typedef struct SpriteStoreGroup {
    u32 texture;
    int sprites;
    int pages;
    int used;
    int next;                       /* 0x10 cell to hand out next, 0xffff: search */
    u32 *page_numbers;
    SpriteSlot *slots;              /* 0x18 */
    u8 *used_bits;
} SpriteStoreGroup;                 /* 0x20 bytes */
typedef struct SpriteStore {
    u8 ready;
    int groups;
    SpriteStoreGroup *group;
    PageTable pages;                /* 0x0c */
} SpriteStore;                      /* 0x1c bytes */

/* pools of effects with one sheet; they differ in the width of the two counters */
typedef struct EffectPool8 {
    const void *vtbl;
    u8 capacity, count;
    char *items;                    /* 0x08 */
    void **active;                  /* 0x0c the first count of them run */
    SpriteStore store;              /* 0x10 */
    SpriteSheet sheet;              /* 0x2c */
    u32 pages;                      /* 0x48 sixteen sprites each */
} EffectPool8;
typedef struct EffectPool16 {
    const void *vtbl;
    u16 capacity, count;
    char *items;
    void **active;
    SpriteStore store;
    SpriteSheet sheet;
    u32 pages;
} EffectPool16;
/* the pools with several sheets */
typedef struct EffectPool32 {
    const void *vtbl;
    u32 capacity;
    int count;
    char *items;                    /* 0x0c */
    void **active;                  /* 0x10 */
    SpriteStore store;              /* 0x14 */
    int pages;                      /* 0x30 */
    SpriteSheet sheets[1];          /* 0x34 the number differs */
} EffectPool32;

#endif
