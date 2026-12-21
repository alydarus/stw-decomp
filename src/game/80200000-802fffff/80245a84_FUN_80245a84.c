/* FUN_80245a84 @ 80245a84  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Draws one item of the effect 80193aec calls "character breath" (type 0x1a). Handle and the pool fields are those
   80245050 sets up; block is the number 80245ac4 takes from the pool for this item. */
#include "match/ctx.h"
typedef struct { void *block; u16 page; u16 slot; } Handle;
typedef struct { u8 ready; s32 live; u16 next; s32 size; Handle *blocks; } Blocks;
typedef struct {
    char p0[0x28];
    u16 block;
    char p2a[0x32c - 0x2a];
    Blocks *pool;
} Item;
extern char D_8038B774[]; /* sprite manager */
void fn_800a94a8(char *, Handle *, char *);
void fn_80245a84(Item *item) {
    fn_800a94a8(D_8038B774, &item->pool->blocks[item->block], D_8038B774);
}
