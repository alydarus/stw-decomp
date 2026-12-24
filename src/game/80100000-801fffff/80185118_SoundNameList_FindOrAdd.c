/* 80185118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundNameList_FindOrAdd */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct N { char *x0; u16 x4; struct N *x8; struct N *xc; } N;
typedef struct { N *x0; N *x4; } L;
extern int sda_m61a0;
extern char D_8032e2c8[];
extern char D_802fed08[];
extern int SoundNameList_Find(L *, const char *);
extern void *Memory_Alloc(int, void *, char *, int, int);
extern int strlen(const char *);
extern char *strcpy(char *, const char *);
static inline void ct(N *n, N *p) { n->x0 = 0; n->x4 = 0xffff; n->x8 = p; n->xc = 0; }
int SoundNameList_FindOrAdd(L *l, const char *s) {
    int r = SoundNameList_Find(l, s);
    u16 k;
    N *p;
    N *t;
    if ((u16)r != 0xffff) return r;
    k = 0;
    for (p = l->x0; p; p = p->xc) k++;
    if (l->x4 != 0) {
        N *n;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, D_802fed08 + 0x451, 0x33, 4);
        if (n != 0) ct(n, l->x4);
        sda_m61a0 = sv;
        l->x4->xc = n;
        l->x4 = n;
    } else {
        N *n;
        int sv = sda_m61a0;
        sda_m61a0 = 0x20;
        n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, D_802fed08 + 0x451, 0x33, 4);
        if (n != 0) ct(n, 0);
        sda_m61a0 = sv;
        l->x0 = n;
        l->x4 = n;
    }
    {
        t = l->x4;
        t->x0 = Memory_Alloc(strlen(s) + 1, D_8032e2c8, D_802fed08 + 0x476, 0x660, 4);
        strcpy(t->x0, s);
        t->x4 = k;
        return t->x4;
    }
}
