/* 80249718 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80249718 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; int x4; int x8; char *xc; void **x10; char x14[0x1c]; u32 x30; u8 x2c; char q2d[3]; int x38; u16 x3c; u16 x3e; float x40; float x44; u16 x48; u16 x4a; u16 x4c; } O;
extern const K sda2_m3480;
extern char D_8033d6c8[];
extern void fn_80249fe8(void);
extern void fn_8024a034(void);
extern int fn_802d2188(int, char *);
extern void fn_802c2f6c(void *, void *);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *fn_802c3214(void *, void *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_80199d18(M *, L *);
extern void fn_80199fd4(void *, M *);
extern void fn_80249b30(void *, int, void *, u8 *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x8030bee0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x8030c052 */
static const char *earlierText[1] = {
    "app_smoke",
};
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
void fn_80249718(O *o, u16 key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    const K *kp;
    int kv;
    u32 i;
    int j;
    M m;
    L l;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    kp = &sda2_m3480;
    for (; i < cnt; i++) {
        if (fn_802d2188(recs[i].a4, kp->name) == 0) {
            Rec *r = &cfg->recs[i];
            o->x2c = r->a0;
            o->x38 = r->a4;
            o->x3c = r->a8;
            o->x3e = r->aa;
            o->x40 = r->ac;
            o->x44 = r->a10;
            o->x48 = r->a14;
            o->x4a = r->a16;
            o->x4c = r->a18;
            break;
        }
    }
    kv = key; /* the DOL widens key once and keeps it (clrlwi r26, r31, 0x10 at 0x802497d4) */
    m.q = 0;
    m.p = 0;
    l.a = o->x48;
    l.b = kv * sda2_m3480.x4;
    fn_80199d18(&m, &l);
    fn_80199fd4(o->x14, &m);
    o->x8 = 0;
    o->x4 = kv;
    o->x30 = (u32)(o->x4 * 32 + 15) >> 4;
    n = o->x4;
    if (o->xc) {
        fn_802c2f6c(o->xc, fn_8024a034);
        o->xc = 0;
    }
    if (n) {
        o->xc = fn_802c3214(fn_80268b30(n * 0x82c + 0x10, D_8033d6c8, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_80249fe8, fn_8024a034, 0x82c, n);
    }
    n2 = o->x4;
    if (o->x10) {
        fn_80268d78(o->x10);
        o->x10 = 0;
    }
    if (n2) {
        o->x10 = fn_80268b30(n2 * 4, D_8033d6c8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (j = 0; j < o->x4; j++) {
        fn_80249b30(o->xc + j * 0x82c, j, o->x14, &o->x2c);
        o->x10[j] = o->xc + j * 0x82c;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
