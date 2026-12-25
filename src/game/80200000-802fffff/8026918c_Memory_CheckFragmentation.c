/* 8026918c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Memory_CheckFragmentation */
#include "match/ctx.h"
typedef unsigned int u32;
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
static const char *const gap1_[] = {
"Hello!",
"Out of memory."
};

static const char *const ord2_[] = { "gc_memory_manager.cpp" };
static const char *const gap2_[] = {
"owihaweohfawe",
"Goodbye!",
"Out of fragments in memory manager."
};

char D_8033e310[] = "gc_memory_manager.cpp";
extern u32 D_8044e550[];
extern u32 D_80450c60[];
extern u32 sda_m61ac;
extern int OSGetConsoleSimulatedMemSize(void);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void Memory_Free(void *);
extern void OSReport(const char *, ...);
extern int Aram_GetSoundBytes(void);
extern int Aram_GetAnimBytes(void);
extern int Aram_GetFreeBytes(void);
static inline u32 used(void) {
    u32 total = 0;
    u32 max = total;
    u32 i;
    for (i = 0; i < sda_m61ac; i++) {
        u32 d = D_80450c60[i] - D_8044e550[i];
        total += d;
        if (d > max) max = d;
    }
    return total;
}
void Memory_CheckFragmentation(void) {
    int mb = 0xf;
    void *p;
    if (OSGetConsoleSimulatedMemSize() == 0x3000000) mb = 0x27;
    p = Memory_Alloc(mb << 20, D_8033e310, "gc_memory_manager.cpp", 0x263, 4);
    if (p == 0) {
        u32 total, max, i, d;
        OSReport("\012\012");
        OSReport(" Audio in ARAM  is using: %dK\012", Aram_GetSoundBytes() / 1024);
        OSReport(" Anims in ARAM are using: %dK\012", Aram_GetAnimBytes() / 1024);
        OSReport("\012");
        total = used();
        OSReport("  >> FREE MAIN MEMORY: %dK <<\012", total / 1024);
        if (OSGetConsoleSimulatedMemSize() == 0x3000000) {
            total = used();
            OSReport("  >> FREE MAIN MEMORY: %dK (in 24 meg mode) <<\012", (int)total / 1024 - 0x6000);
        }
        OSReport("  >> FREE ARAM MEMORY: %dK <<\012\012", Aram_GetFreeBytes() / 1024);
        OSReport("Memory fragmented");
    } else {
        Memory_Free(p);
    }
}
