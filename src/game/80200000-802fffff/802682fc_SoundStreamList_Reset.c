/* SoundStreamList_Reset @ 802682fc EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container ctor/reset: shared z=0 var; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80268420 clears used and follows next. 802683bc deletes next and frees items.
   The allocation here scales capacity at +0xc by 4 bytes per entry. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_8030d4b0[] = {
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
"EMU_STREAM_STATE_NOT_PLAYING",
"EMU_STREAM_STATE_CACHING",
"EMU_STREAM_STATE_PLAYING",
"EMU_STREAM_STATE_PLAYED",
"EMU_STREAM_STATE_FAILED",
"GC_HW2_Release_Prefix.h"
};

extern char D_8033E2E8[];

typedef struct Block_80268420 {
    void *items;
    struct Block_80268420 *next;
    struct Block_80268420 *previous;
    u32 capacity;
    u32 used;
} Block;

Block *__dt__15SoundStreamListFv(Block *, int);
void Clear__15SoundStreamListFv(Block *);
void *Memory_Alloc(u32, char *, const char *, int, u32);

void SoundStreamList_Reset(Block *block, u32 capacity)
{
    if (capacity == block->capacity) {
        Clear__15SoundStreamListFv(block);
        __dt__15SoundStreamListFv(block->next, 1);
        block->next = NULL;
    } else {
        __dt__15SoundStreamListFv(block, -1);
        if (block != NULL) {
            block->next = NULL;
            block->previous = NULL;
            block->capacity = capacity ? capacity : 8;
            block->used = 0;
            block->items = Memory_Alloc((block->capacity * 4 + 3) & ~3u,
                                       D_8033E2E8, "GC_HW2_Release_Prefix.h", 56, 4);
        }
    }
}
