/* 8019f480 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8019f480; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* capacity and used: the debug overlay 8019ad50 prints them for the fireball pool (+0x1f7c of the effect table) as
   "Fireballs : %d of %d". store is the SpriteStore that 80199fd4 fills.
   fireballs: the 0x374-byte elements made here (802c3214 is __construct_new_array); index is set by 8019fa44. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[0xc]; u32 index; char p10[0x374 - 0x10]; } Fireball;
typedef struct { char p0[4]; u32 capacity; int used; char *fireballs; void **item; char store[0x1c]; Rec slot[2]; } FireballPool;
extern const K D_80300978[2];
extern char D_8032e970[];
extern void fn_801a1548(void);
extern void fn_801a1660(void);
extern int fn_802d2188(int, char *);
extern void fn_802c2f6c(void *, void *);
extern void *fn_80268b30(u32, char *, const char *, int, int);
extern void *fn_802c3214(void *, void *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_80199d18(M *, L *);
extern void fn_80199fd4(void *, M *);
extern void fn_8019fa44(void *, u8, void *, Rec *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT", "app_fire", "app_smoke", "GC_HW2_Release_Prefix.h"
};
static inline void del(char *p) { if (p) fn_80268d78(p - 0x10); }
void fn_8019f480(FireballPool *o, u32 key, const Cfg *cfg) {
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    u32 kv;
    u8 kk;
    int q;
    M m;
    L l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->n; i++) {
            if (fn_802d2188(*(int *)((char *)cfg->recs + i * 0x1c + 4), D_80300978[j].name) == 0) {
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
        l.b = kv * D_80300978[k].x4;
        fn_80199d18(&m, &l);
    }
    fn_80199fd4(o->store, &m);
    o->used = 0;
    o->capacity = kv;
    n = o->capacity;
    if (o->fireballs) {
        fn_802c2f6c(o->fireballs, fn_801a1660);
        o->fireballs = 0;
    }
    if (n) {
        o->fireballs = fn_802c3214(fn_80268b30(n * sizeof(Fireball) + 0x10, D_8032e970, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_801a1548, fn_801a1660, sizeof(Fireball), n);
    }
    n2 = o->capacity;
    if (o->item) {
        fn_80268d78(o->item);
        o->item = 0;
    }
    if (n2) {
        o->item = fn_80268b30(n2 * 4, D_8032e970, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (q = 0; (kk = q) < o->capacity; q++) {
        int sz;
        int jj;
        jj = (u8)q;
        sz = jj * sizeof(Fireball);
        fn_8019fa44(o->fireballs + sz, kk, o->store, o->slot);
        o->item[jj] = o->fireballs + sz;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
