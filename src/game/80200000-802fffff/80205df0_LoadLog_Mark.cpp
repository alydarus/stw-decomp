/* LoadLog_Mark @ 80205df0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra)
 * The catalogue names this function only `fn`; it is written here under the usual fn_<address> name.
 * Appends a named mark to a 50-entry table of {name, time, delta} (12 bytes) and prints the entry. On the first
 * call it sets the started byte, allocates the table through LoadLogEntries_Alloc (50 entries), stores Memory_GetFreeBytes() at +4
 * and fills and prints entry 0. A set byte at +1 turns the whole function off.
 * Shape from the Xbox counterpart 0xf80a0: a method on the object (this in ecx), the table allocated with
 * 0x258 = 50 * 12 bytes and 50 stored at +0xc, and each entry printed by the method 0xf8030 with its index (pushed
 * 0 for the first entry, then the count); the GameCube build inlines it, one 0x100-byte buffer per copy (frame
 * 0x210). The Xbox reads a timer (0x1a44e0) for each entry's time; the GameCube stores 0 there.
 * The table is an object with an inline operator[]: the DOL computes (count - 1) * 12 on its own before reading the
 * previous time (80205ee4..f4) and forms the entry address once before the three loads of the print (80205f14);
 * indexing the pointer in place folds the first into -8(r) and uses lwzx for the second.
 * The strings stand at 0x80305e70 + 0x172, + 0x18c and + 0x1a3 in the unit's string pool. sprintf is 802c9f14.
 * GC 80205e28..80205e3c prepares the third argument in r5; the allocator replaces it at 80205fbc before use. */
//CPP
#include "match/ctx.h"

struct E80205df0 {
    char *x0;
    int x4;
    int x8;
};

struct A80205df0 {
    E80205df0 *x0;
    int x4;
    E80205df0 &operator[](u32 i) { return x0[i]; }
};

struct T80205df0 {
    u8 x0;
    u8 x1;
    int x4;
    A80205df0 x8;
    u32 count;
    void xf8030(u32 i);
};

extern "C" void LoadLogEntries_Alloc(A80205df0 *a, int n, char *name);
extern "C" int Memory_GetFreeBytes(void);
extern "C" int sprintf(char *s, const char *format, ...);

/* shared header string table; the linker kept only its strings, which open this file's pool at 0x80305e70
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* the text of the print method stands first in the pool (0x80305fe2), before those of the function that calls it */
static const char *printText = "Used %8d - diff %8d (%s)\n";

inline void T80205df0::xf8030(u32 i) {
    char buf[0x100];
    sprintf(buf, "Used %8d - diff %8d (%s)\n", x8[i].x4, x8[i].x8, x8[i].x0);
}

extern "C" void Mark__7LoadLogFPCc(T80205df0 *o, char *name) {
    if (o->x1) {
        return;
    }
    if (o->x0 == 0) {
        o->x0 = 1;
        LoadLogEntries_Alloc(&o->x8, 50, "memory log checkpoints");
        o->x4 = Memory_GetFreeBytes();
        o->x8[0].x4 = 0;
        o->x8[0].x0 = "startup";
        o->x8[0].x8 = 0;
        o->xf8030(0);
        o->count++;
    }
    if (o->count >= 50) {
        return;
    }
    o->x8[o->count].x0 = name;
    o->x8[o->count].x4 = 0;
    o->x8[o->count].x8 = o->x8[o->count].x4 - o->x8[o->count - 1].x4;
    o->xf8030(o->count);
    o->count++;
}
