/* Memory_Free @ 80268d78  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon draft; review: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Clean rewrite of a volatile match (the old source read sda_m61ac through a volatile cast before the 2500 test).
 * Heap free with coalescing: steps back over 0xffffffff padding words to the block header, warns (OSReport) when the
 * word before the block end is 0x147, finds the free ranges that end at this block (D_80450c60) and start at its end
 * (D_8044e550) among the sda_m61ac entries, merges with either or both, or appends a new range (OSPanic when 2500
 * ranges are in use). Companion of the allocator Memory_Alloc; called from 801aa160, 801fe300 and 8019d498.
 * The messages are string literals pooled at D_8030d848 (GC lis/addi/addi at 0x80268dbc). Pointer arrays (u8 *) as the unsigned compares cmplw at 0x80268e04 / 0x80268e14.
 * The offsets into that pool are now written as the texts they point at, as in 8026918c. */
#include "match/ctx.h"
#include "include/shared/limits.h"

/* texts of the unit, in the order of its string pool at 0x8030d848 */
static const char *const pre_[] = {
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
"COMPRESSED_PIXEL_FORMAT_COUNT"
};

static const char *const ord_[] = { "\012\012", " Audio in ARAM  is using: %dK\012", " Anims in ARAM are using: %dK\012", "\012", "  >> FREE MAIN MEMORY: %dK <<\012", "  >> FREE MAIN MEMORY: %dK (in 24 meg mode) <<\012", "  >> FREE ARAM MEMORY: %dK <<\012\012" };
static const char *const heap_[] = { "Hello!", "Out of memory.", "gc_memory_manager.cpp", "owihaweohfawe" };
extern u8 *D_8044e550[];
extern u8 *D_80450c60[];
extern u32 sda_m61ac;

void OSReport(const char *msg, ...);
void OSPanic(const char *file, int line, const char *msg, ...);

void Memory_Free(void *ptr) {
    u8 *end;
    u8 *start = (u8 *)ptr - 4;
    u32 sz;
    u32 prev;
    u32 next;
    u32 i;

    do {
        sz = *(u32 *)start;
        if (sz == 0xffffffffU) {
            start -= 4;
        }
    } while (sz == 0xffffffffU);

    end = start + sz;
    if (*(u32 *)(end - 4) == 0x147U) {
        OSReport("Goodbye!");
    }

    prev = 0xffffffffU;
    next = 0xffffffffU;
    for (i = 0; i < sda_m61ac; i++) {
        if (D_8044e550[i] == end) {
            next = i;
        }
        if (start == D_80450c60[i]) {
            prev = i;
        }
    }

    if (prev != 0xffffffffU) {
        D_80450c60[prev] = end;
    }
    if (next != 0xffffffffU) {
        if (prev == 0xffffffffU) {
            D_8044e550[next] = start;
        } else {
            D_80450c60[prev] = D_80450c60[next];
            sda_m61ac--;
            D_8044e550[next] = D_8044e550[sda_m61ac];
            D_80450c60[next] = D_80450c60[sda_m61ac];
        }
    }
    if (prev == 0xffffffffU && next == 0xffffffffU) {
        if (sda_m61ac == MAX_FREE_BLOCKS) {
            OSPanic("gc_memory_manager.cpp", 0x156, "Out of fragments in memory manager.");
        }
        D_8044e550[sda_m61ac] = start;
        D_80450c60[sda_m61ac] = end;
        sda_m61ac++;
    }
}
