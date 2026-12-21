/* 801a3474 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a3474; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_priestess" (0x801a3474): objects of 0x1a98 bytes with 128 sprites in 8 pages.
   material is a copy of the entry with that name (0x1c bytes, 0x8009c72c). +0x14 is the page pool that 0x801a31d0 sets up. */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct {
    char p0[4]; int x4; int x8; char *xc; void **order; char pool[0x1c];
    Rec material;
} O;
extern char *sda13_m7d80;
extern char D_8032ea10[0x40];
extern char D_80300d30[0x200];
extern int fn_802d2188(int, char *);
extern void fn_801a31d0(char *, int, u8 *);
extern void fn_802c2f6c(void *, void *);
extern void *fn_80268b30(u32, char *, char *, int, int);
extern void *fn_802c3214(void *, char *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_801a3a64(void *, int, char *, u8 *);
extern void fn_801a46e4(void);
extern void fn_801a479c(void);
void fn_801a3474(O *o, int key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    int k;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    pn = &sda13_m7d80;
    for (; i < cnt; i++) {
        if (fn_802d2188(recs[i].a4, *pn) == 0) {
            Rec *r = &cfg->recs[i];
            o->material.a0 = r->a0;
            o->material.a4 = r->a4;
            o->material.a8 = r->a8;
            o->material.aa = r->aa;
            o->material.ac = r->ac;
            o->material.a10 = r->a10;
            o->material.a14 = r->a14;
            o->material.a16 = r->a16;
            o->material.a18 = r->a18;
            break;
        }
    }
    fn_801a31d0(o->pool, key, &o->material.a0);
    o->x8 = 0;
    o->x4 = (u16)key;
    n = o->x4;
    if (o->xc) {
        fn_802c2f6c(o->xc, fn_801a479c);
        o->xc = 0;
    }
    if (n) {
        void *m = fn_80268b30(n * 0x1a98 + 0x10, D_8032ea10, D_80300d30 + 0x180, 0x38, 4);
        o->xc = fn_802c3214(m, (char *)fn_801a46e4, fn_801a479c, 0x1a98, n);
    }
    n2 = o->x4;
    if (o->order) {
        fn_80268d78(o->order);
        o->order = 0;
    }
    if (n2) {
        o->order = fn_80268b30(n2 * 4, D_8032ea10, D_80300d30 + 0x180, 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        fn_801a3a64(o->xc + k * 0x1a98, k, o->pool, &o->material.a0);
        o->order[k] = o->xc + k * 0x1a98;
    }
}
