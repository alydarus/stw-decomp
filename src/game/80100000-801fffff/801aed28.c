/* 801aed28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801aed28; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   A file read in pieces from the disc. 0x801aeeac gives +0x144, +0x14c and the offset to DVDReadAsyncPrio as address, length and offset,
   and this record as its DVDFileInfo; 0x801aecb8 is the callback of that read and calls the one at +0x140.
   0x801aed28 advances +0x13c by length and saves its last argument at +0x148 for that callback. */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x3c]; char path[0x13c - 0x3c]; u32 next_offset; int callback; int address; int callback_arg; int length; u32 result; } E;
extern E D_8032ebc0[10];
extern u32 sda_m6960;
/* the string table of the shared header comes first in the pool of the file (0x80301820) */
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
extern void fn_802cd314(char *, const char *);
extern int fn_802d2188(const char *, const char *);
extern void *fn_8029e360(const char *);
extern void fn_8029e654(void *, E *);
extern void fn_80296ab0(const char *, int, const char *, ...);
extern void fn_801aecb8(int, void *);
extern void fn_8029e9d8(E *, int, int, int, void (*)(int, void *), int);
int fn_801aed28(const char *path, int a, int b, int c, int d) {
    char buf[0x108];
    char *p;
    u32 i;
    E *e;
    fn_802cd314(buf, path);
    for (p = buf; *p; p++) {
        if (*p == 0x5c) *p = 0x2f;
    }
    for (i = 0; i < sda_m6960; i++) {
        if (fn_802d2188(D_8032ebc0[i].path, buf) == 0) break;
    }
    e = &D_8032ebc0[i];
    if (i == sda_m6960) {
        if (sda_m6960 == 10) return 0;
        fn_802cd314(e->path, buf);
        sda_m6960++;
        fn_8029e654(fn_8029e360(e->path), e);
        e->next_offset = 0;
        e->callback = 0;
    }
    e->callback = c;
    e->address = a;
    e->callback_arg = d;
    e->length = b;
    e->next_offset += b;
    if (e->result == 0x20000000) fn_80296ab0("gc_async_loader.cpp", 0xa5, "It's all knacked!");
    e->result = 0x20000000;
    fn_8029e9d8(e, a, b, e->next_offset - b, fn_801aecb8, 2);
    return 0;
}
