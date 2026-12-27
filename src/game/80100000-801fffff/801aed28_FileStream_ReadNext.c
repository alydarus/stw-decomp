/* 801aed28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileStream_ReadNext */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x3c]; char path[0x13c - 0x3c]; u32 next_offset; void (*callback)(); void *address; void *callback_arg; int length; u32 result; } E;
extern E D_8032ebc0[10];
u32 sda13_m6960;
extern char *strcpy(char *, const char *);
extern int stricmp(const char *, const char *);
extern int DVDConvertPathToEntrynum(const char *);
extern void DVDFastOpen(int, E *);
extern void OSPanic(const char *, int, const char *, ...);
extern void FileStream_ReadDone(int, void *);
extern void DVDReadAsyncPrio(E *, void *, int, int, void (*)(int, void *), int);
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x80301820
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
int FileStream_ReadNext(const char *path, void *a, int b, void (*c)(), void *d, int unused, int unused2) {
    char buf[0x108];
    char *p;
    u32 i;
    E *e;
    strcpy(buf, path);
    for (p = buf; *p; p++) {
        if (*p == 0x5c) *p = 0x2f;
    }
    for (i = 0; i < sda13_m6960; i++) {
        if (stricmp(D_8032ebc0[i].path, buf) == 0) break;
    }
    e = &D_8032ebc0[i];
    if (i == sda13_m6960) {
        if (sda13_m6960 == 10) return 0;
        strcpy(e->path, buf);
        sda13_m6960++;
        DVDFastOpen(DVDConvertPathToEntrynum(e->path), e);
        e->next_offset = 0;
        e->callback = 0;
    }
    e->callback = c;
    e->address = a;
    e->callback_arg = d;
    e->length = b;
    e->next_offset += b;
    if (e->result == 0x20000000) OSPanic("gc_async_loader.cpp", 0xa5, "It's all knacked!");
    e->result = 0x20000000;
    DVDReadAsyncPrio(e, a, b, e->next_offset - b, FileStream_ReadDone, 2);
    return 0;
}

E D_8032ebc0[10] = {
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
    { "", "", 0, 0, 0, 0, 0 },
};
