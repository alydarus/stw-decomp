/* Ent_PRELOAD_ANIM_STREAM_AddPath @ 8022634c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Cutscene path setter: for a non-empty name, builds "DATA\ENV\<env>\CUTSCENE\<name>" in a 200-byte stack buffer,
 * allocates a copy (Memory_Alloc with the unit's file name and line 0x4d), stores it in slot `slot` of +0x14, passes
 * it to FileStream_Preload and copies the bumped counter +0x28 to +0x29; always clears +0x3c.
 * Evidence:
 * - Callee names from data/functions.csv (strlen, sprintf, strcpy; memset is the memset used
 *   by other matches).
 * - Both strings are in the unit's string pool 0x803085e0 (+0x172 format, +0x18a source file name), read from the
 *   DOL; the heap argument is the global at 0x80339bc8, as in the other Memory_Alloc callers.
 * 80270858 allocates 0x40; 802708a0..b0 passes slots 0..3, and 80226584 reads a byte at +0x24.
 * 80005420..28 preserves the filled destination; 8018c330 returns the string address; 801aecac returns zero after the caller passes the path.
 */
#include "match/ctx.h"
typedef struct Cut { char p0[0x14]; char *path[4]; u8 at24[4]; u8 count; u8 shown; char p2a[0x3c - 0x2a]; u8 busy; char p3d[3]; } Cut;
extern "C" {
u32 strlen(const char *s);
int sprintf(char *buf, const char *fmt, ...);
char *strcpy(char *d, const char *s);
void *memset(void *d, int c, u32 n);
void *Memory_Alloc(u32 size, char *heap, const char *file, int line, u32 align);
char *LevelPak_GetName(void);
int FileStream_Preload(const char *path);
/* texts of the shared header; they open the strings of this unit at 0x803085e0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
char D_80339bc8[] = "entity_classes_preload_anim_stream.cpp";
void Ent_PRELOAD_ANIM_STREAM_AddPath(Cut *c, const char *name, int slot) {
    if (strlen(name)) {
        char buf[200];
        u32 n;
        memset(buf, 0, sizeof(buf));
        c->count++;
        sprintf(buf, "DATA\\ENV\\%s\\CUTSCENE\\%s", LevelPak_GetName(), name);
        n = strlen(buf);
        c->path[slot] = static_cast<char *>(
            Memory_Alloc(n + 1, D_80339bc8, "entity_classes_preload_anim_stream.cpp", 0x4d, 4));
        memset(c->path[slot], 0, n + 1);
        strcpy(c->path[slot], buf);
        FileStream_Preload(c->path[slot]);
        c->shown = c->count;
    }
    c->busy = 0;
}
}
