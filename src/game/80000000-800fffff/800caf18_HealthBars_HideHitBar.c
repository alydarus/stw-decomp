/* 800caf18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HealthBars_HideHitBar */
/* The queued gauge (the last of six) and its queue, as in 800cb5f0. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char p[0xc]; u32 xc; } Q;
typedef struct { char *x0; char p4[2]; u16 x6; } H;
typedef struct {
    char p[0x714];
    H *slot;
    u32 index;
    H *icon_slot;
    u32 icon_index;
    char p724[0x758 - 0x724];
    u8 active;
    char p759[0x85c - 0x759];
    int text_handle;
    char p860[0x18];
    u8 first;
    u8 count;
} O;
extern char D_80361bf8[];
extern void TextManager_RemoveText(char *, int, int);
static inline void freeh(int *p) {
    if (*p != -1) {
        TextManager_RemoveText(D_80361bf8, *p, 0);
        *p = -1;
    }
}
static inline void clr(H *h, u32 k, int n) {
    u32 m = 0xffffffff;
    int i;
    for (i = n; i != 0; i--) {
        if (k == 16) {
            k = 0;
            h++;
        }
        (&((Q *)h->x0)[h->x6])[k].xc = m;
        k++;
    }
}
static inline void clr1(H *h, u32 k) {
    u32 m = 0xffffffff;
    (&((Q *)h->x0)[h->x6])[k].xc = m;
}
void Clear__8TextListFv(O *o) {
    o->count = 0;
    o->first = 0;
    o->active = 0;
    clr(o->slot, o->index, 6);
    clr1(o->icon_slot, o->icon_index);
    freeh(&o->text_handle);
}
