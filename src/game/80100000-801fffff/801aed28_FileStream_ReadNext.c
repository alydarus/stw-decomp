/* 801aed28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FileStream_ReadNext */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x3c]; char x3c[0x13c - 0x3c]; u32 x13c; int x140; void *x144; void *x148; int x14c; u32 x150; } E;
extern E D_8032ebc0[10];
extern u32 sda_m6960;
extern char D_80301820[];
extern char *strcpy(char *, const char *);
extern int stricmp(const char *, const char *);
extern void *DVDConvertPathToEntrynum(const char *);
extern void DVDFastOpen(void *, E *);
extern void OSPanic(const char *, int, const char *, ...);
extern void FileStream_ReadDone(int, void *);
extern void DVDReadAsyncPrio(E *, void *, int, int, void (*)(int, void *), int);
int FileStream_ReadNext(const char *path, void *a, int b, int c, void *d, int unused, int unused2) {
    char buf[0x108];
    char *p;
    u32 i;
    E *e;
    strcpy(buf, path);
    for (p = buf; *p; p++) {
        if (*p == 0x5c) *p = 0x2f;
    }
    for (i = 0; i < sda_m6960; i++) {
        if (stricmp(D_8032ebc0[i].x3c, buf) == 0) break;
    }
    e = &D_8032ebc0[i];
    if (i == sda_m6960) {
        if (sda_m6960 == 10) return 0;
        strcpy(e->x3c, buf);
        sda_m6960++;
        DVDFastOpen(DVDConvertPathToEntrynum(e->x3c), e);
        e->x13c = 0;
        e->x140 = 0;
    }
    e->x140 = c;
    e->x144 = a;
    e->x148 = d;
    e->x14c = b;
    e->x13c += b;
    if (e->x150 == 0x20000000) OSPanic(D_80301820 + 0x172, 0xa5, D_80301820 + 0x186);
    e->x150 = 0x20000000;
    DVDReadAsyncPrio(e, a, b, e->x13c - b, FileStream_ReadDone, 2);
    return 0;
}
