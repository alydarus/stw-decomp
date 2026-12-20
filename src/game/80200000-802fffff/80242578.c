/* 80242578 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80242578 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char p0[4]; u8 x4; u8 x5; char p6[2]; void *x8; void *xc; char x10[0x1c]; u8 x2c; char q2d[3]; int x30; u16 x34; u16 x36; float x38; float x3c; u16 x40; u16 x42; u16 x44; } O;
extern char *sda13_m7c18;
extern char D_8033d5c8[0x40];
extern char D_8030b2e8[0x200];
extern char D_dtor[0x40];
extern int fn_802d2188(int, char *);
extern void fn_80242250(char *, int, u8 *);
extern void fn_802c2f6c(void *, void *);
extern void *fn_80268b30(u32, char *, char *, int, int);
extern void *fn_802c3214(void *, char *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_80242af8(void *, int, char *, u8 *);
extern void fn_802436c4(void);
extern void fn_8024377c(void);
void fn_80242578(O *o, int key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    char **pn;
    u32 i;
    u8 k;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    pn = &sda13_m7c18;
    for (; i < cnt; i++) {
        if (fn_802d2188(recs[i].a4, *pn) == 0) {
            Rec *r = &cfg->recs[i];
            o->x2c = r->a0;
            o->x30 = r->a4;
            o->x34 = r->a8;
            o->x36 = r->aa;
            o->x38 = r->ac;
            o->x3c = r->a10;
            o->x40 = r->a14;
            o->x42 = r->a16;
            o->x44 = r->a18;
            break;
        }
    }
    fn_80242250(o->x10, key, &o->x2c);
    o->x5 = 0;
    o->x4 = key;
    n = o->x4;
    if (o->x8) {
        fn_802c2f6c(o->x8, fn_8024377c);
        o->x8 = 0;
    }
    if (n) {
        void *m = fn_80268b30(n * 0x1a78 + 0x10, D_8033d5c8, D_8030b2e8 + 0x17c, 0x38, 4);
        o->x8 = fn_802c3214(m, (char *)fn_802436c4, fn_8024377c, 0x1a78, n);
    }
    n2 = o->x4;
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
    if (n2) {
        o->xc = fn_80268b30(n2 * 4, D_8033d5c8, D_8030b2e8 + 0x17c, 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x18 at 0x8024270c) */
        sz = j * 0x1a78;
        fn_80242af8((char *)o->x8 + sz, j, o->x10, &o->x2c);
        ((void **)o->xc)[j] = (char *)o->x8 + sz;
    }
}
