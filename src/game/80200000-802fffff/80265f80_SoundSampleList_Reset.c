/* SoundSampleList_Reset @ 80265f80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container ctor/reset: shared z=0 var; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802660a4 clears used and follows next. 80266040 deletes next and frees items.
   The allocation here scales capacity at +0xc by 80 bytes per entry. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_8030d168[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"s_cache/",
".spt",
".spd",
"gc_lg_snd_samples.cpp",
"GC_HW2_Release_Prefix.h"
};

extern char D_8033E268[];

typedef struct Block_802660a4 {
    void *items;
    struct Block_802660a4 *next;
    struct Block_802660a4 *previous;
    u32 capacity;
    u32 used;
} Block;

Block *__dt__15SoundSampleListFv(Block *, int);
void Clear__15SoundSampleListFv(Block *);
void *Memory_Alloc(u32, char *, const char *, int, u32);

void SoundSampleList_Reset(Block *block, u32 capacity)
{
    if (capacity == block->capacity) {
        Clear__15SoundSampleListFv(block);
        __dt__15SoundSampleListFv(block->next, 1);
        block->next = NULL;
    } else {
        __dt__15SoundSampleListFv(block, -1);
        if (block != NULL) {
            block->next = NULL;
            block->previous = NULL;
            block->capacity = capacity ? capacity : 8;
            block->used = 0;
            block->items = Memory_Alloc((block->capacity * 80 + 3) & ~3u,
                                       D_8033E268, "GC_HW2_Release_Prefix.h", 56, 4);
        }
    }
}
