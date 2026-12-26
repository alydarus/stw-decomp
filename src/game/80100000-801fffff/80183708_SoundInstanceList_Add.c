/* 80183708 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func SoundInstanceList_Add */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct N { u16 h0; int x4; struct N *x8; struct N *xc; } N;
typedef struct { N *x0; N *x4; } L;
extern char sda_m6d6c;
extern struct { N *x0; N *x4; } sda_m6d34;
extern int sda_m61a0;
char D_8032e2c8[] = "game_sound_loading.cpp";
extern char D_802fed08[];
extern int SoundNameList_Find(char *, void *);
extern void *Memory_Alloc(int, void *, char *, int, int);
static inline void ct(N *n, N *p) { n->h0 = 0xffff; n->x4 = -1; n->x8 = p; n->xc = 0; }
#define NW(PREV) { int s = sda_m61a0; sda_m61a0 = 0x20; n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, D_802fed08 + 0x451, 0x33, 4); if (n != 0) ct(n, PREV); sda_m61a0 = s; }
static inline N *nw(N *prev) {
    int s = sda_m61a0;
    N *n;
    sda_m61a0 = 0x20;
    n = (N *)Memory_Alloc(sizeof(N), D_8032e2c8, D_802fed08 + 0x451, 0x33, 4);
    if (n != 0) { n->h0 = 0xffff; n->x4 = -1; n->x8 = prev; n->xc = 0; }
    sda_m61a0 = s;
    return n;
}
void SoundInstanceList_Add(void *a, int b) {
    int r = SoundNameList_Find(&sda_m6d6c, a);
    if ((u16)r != 0xffff) {
        L *l = (L *)&sda_m6d34;
        if (l->x4 != 0) {
            N *n; NW(l->x4)
            l->x4->xc = n;
            l->x4 = n;
        } else {
            N *n; NW(0)
            sda_m6d34.x0 = n;
            l->x4 = n;
        }
        { N *t = l->x4; t->h0 = r; t->x4 = b; }
    }
}
