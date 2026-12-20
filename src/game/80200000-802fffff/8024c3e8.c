/* 8024c3e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8024c3e8 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u16 x4; u16 x6; char *x8; void **xc; char x10[0x1c]; Rec slot[2]; u32 x64; } O;
extern const K D_8030c388[2];
extern char D_8033d740[];
extern void fn_8024dbd8(void);
extern void fn_8024dce0(void);
extern int fn_802d2188(int, char *);
extern void fn_802c2f6c(void *, void *);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *fn_802c3214(void *, void *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_80199d18(M *, L *);
extern void fn_80199fd4(void *, M *);
extern void fn_8024c8f8(void *, void *, Rec *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT", "app_projectile", "app_smoke", "GC_HW2_Release_Prefix.h"
};
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
void fn_8024c3e8(O *o, u16 key, const Cfg *cfg) {
    int off;
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    u32 kv;
    u16 kk;
    M m;
    L l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->n; i++) {
            if (fn_802d2188(*(int *)((char *)cfg->recs + i * 0x1c + 4), D_8030c388[j].name) == 0) {
                Rec *r = (Rec *)((char *)cfg->recs + i * 0x1c);
                Rec *t = (Rec *)((char *)o->slot + j * sizeof(Rec));
                t->a0 = r->a0;
                t->a4 = r->a4;
                t->a8 = r->a8;
                t->aa = r->aa;
                t->ac = r->ac;
                t->a10 = r->a10;
                t->a14 = r->a14;
                t->a16 = r->a16;
                t->a18 = r->a18;
                break;
            }
        }
    }
    kv = key;
    m.q = 0;
    m.p = 0;
    for (k = 0; k < 2; k++) {
        l.a = o->slot[k].a14;
        l.b = kv * D_8030c388[k].x4;
        fn_80199d18(&m, &l);
    }
    fn_80199fd4(o->x10, &m);
    o->x6 = 0;
    o->x4 = key;
    o->x64 = o->x4 * 3;
    n = o->x4;
    if (o->x8) {
        fn_802c2f6c(o->x8, fn_8024dce0);
        o->x8 = 0;
    }
    if (n) {
        o->x8 = fn_802c3214(fn_80268b30(n * 0x27c + 0x10, D_8033d740, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_8024dbd8, fn_8024dce0, 0x27c, n);
    }
    n2 = o->x4;
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
    if (n2) {
        o->xc = fn_80268b30(n2 * 4, D_8033d740, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (kk = 0; kk < o->x4; kk++) {
        int sz;
        int jj;
        jj = kk;
        sz = jj * 0x27c;
        fn_8024c8f8(o->x8 + sz, o->x10, o->slot);
        o->xc[jj] = o->x8 + sz;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
