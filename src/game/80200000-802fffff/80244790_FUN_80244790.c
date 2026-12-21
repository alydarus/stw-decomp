/* FUN_80244790 @ 80244790  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Draws one item of the "dirt plume" effect (type 0x18 in 80193aec; the files are dirt_plume_*.dat, 80243b78).
   Handle and the pool fields are those 80243918 sets up; block is the number 80244524 takes from the pool. */
#include "match/ctx.h"
typedef struct { void *block; u16 page; u16 slot; } Handle;
typedef struct { s32 size; u8 ready; s32 live; u16 next; Handle *blocks; } Blocks;
typedef struct {
    char p0[0x10];
    u16 block;
    char p12[0x154 - 0x12];
    Blocks *pool;
} Item;
extern char D_8038B774[]; /* sprite manager */
void fn_800a94a8(char *, Handle *, char *);
void fn_80244790(Item *item) {
    fn_800a94a8(D_8038B774, &item->pool->blocks[item->block], D_8038B774);
}
