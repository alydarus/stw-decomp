/* 801aed28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801aed28 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { char p[0x3c]; char x3c[0x13c - 0x3c]; u32 x13c; int x140; int x144; int x148; int x14c; u32 x150; } E;
extern E D_8032ebc0[10];
extern u32 sda_m6960;
extern char D_80301820[];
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
        if (fn_802d2188(D_8032ebc0[i].x3c, buf) == 0) break;
    }
    e = &D_8032ebc0[i];
    if (i == sda_m6960) {
        if (sda_m6960 == 10) return 0;
        fn_802cd314(e->x3c, buf);
        sda_m6960++;
        fn_8029e654(fn_8029e360(e->x3c), e);
        e->x13c = 0;
        e->x140 = 0;
    }
    e->x140 = c;
    e->x144 = a;
    e->x148 = d;
    e->x14c = b;
    e->x13c += b;
    if (e->x150 == 0x20000000) fn_80296ab0(D_80301820 + 0x172, 0xa5, D_80301820 + 0x186);
    e->x150 = 0x20000000;
    fn_8029e9d8(e, a, b, e->x13c - b, fn_801aecb8, 2);
    return 0;
}
