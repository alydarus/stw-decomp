/* 8026902c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Memory_PrintReportIfEnabled; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The offsets into the string pool 0x8030d848 (gc_memory_manager.cpp) are written as the texts they point at, as
 * in 8026918c; OSReport is 80296a30 and OSGetConsoleSimulatedMemSize is 802985d4. */
#include "match/ctx.h"
typedef unsigned char u8;
extern u8 sda_m6197;
extern int sda_m7b50;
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
extern void OSReport(const char *, ...);
extern int Aram_GetSoundBytes(void);
extern int Aram_GetAnimBytes(void);
extern unsigned Memory_GetFreeBytes(void);
extern int OSGetConsoleSimulatedMemSize(void);
extern int Aram_GetFreeBytes(void);
int Memory_PrintReportIfEnabled(void) {
    if (sda_m6197 != 0) {
        OSReport("\012\012");
        OSReport(" Audio in ARAM  is using: %dK\012", Aram_GetSoundBytes() / 1024);
        OSReport(" Anims in ARAM are using: %dK\012", Aram_GetAnimBytes() / 1024);
        OSReport("\012");
        OSReport("  >> FREE MAIN MEMORY: %dK <<\012", Memory_GetFreeBytes() / 1024);
        if (OSGetConsoleSimulatedMemSize() == 0x03000000) OSReport("  >> FREE MAIN MEMORY: %dK (in 24 meg mode) <<\012", (int)Memory_GetFreeBytes() / 1024 - 0x6000);
        OSReport("  >> FREE ARAM MEMORY: %dK <<\012\012", Aram_GetFreeBytes() / 1024);
    }
    return sda_m7b50;
}
