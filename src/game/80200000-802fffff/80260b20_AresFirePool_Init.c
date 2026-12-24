/* 80260b20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFirePool_Init */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; int a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u32 x4; int x8; char *xc; void **x10; char x14[0x1c]; int x30; Rec slot[2]; } O;
extern const K D_8030cd20[2];
extern char D_8033e1c0[];
extern void AresFireEffect_ctor(void);
extern void AresFireEffect_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void AresFireEffect_Init(void *, short, void *, Rec *);
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT", "app_projectile", "app_torch", "GC_HW2_Release_Prefix.h"
};
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void AresFirePool_Init(O *o, u16 key, const Cfg *cfg) {
    int off;
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    int j;
    u32 i;
    int k;
    int q;
    u32 kv;
    M m;
    L l;
    for (j = 0; j < 2; j++) {
        for (i = 0; i < cfg->n; i++) {
            if (stricmp(*(void **)((char *)cfg->recs + i * 0x1c + 4), D_8030cd20[j].name) == 0) {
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
        l.b = kv * D_8030cd20[k].x4;
        Add__8NeedListFRC1E(&m, &l);
    }
    Fill__11SpriteStoreFRC8NeedList(o->x14, &m);
    o->x8 = 0;
    o->x4 = kv;
    o->x30 = ((o->x4 + 15) >> 4) + ((o->x4 * 4 + 15) >> 4);
    n = o->x4;
    if (o->xc) {
        __destroy_new_array(o->xc, AresFireEffect_dtor);
        o->xc = 0;
    }
    if (n) {
        o->xc = __construct_new_array(Memory_Alloc(n * 0xd4 + 0x10, D_8033e1c0, "GC_HW2_Release_Prefix.h", 0x38, 4), AresFireEffect_ctor, AresFireEffect_dtor, 0xd4, n);
    }
    n2 = o->x4;
    if (o->x10) {
        Memory_Free(o->x10);
        o->x10 = 0;
    }
    if (n2) {
        o->x10 = Memory_Alloc(n2 * 4, D_8033e1c0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (q = 0; q < (int)o->x4; q++) {
        AresFireEffect_Init(o->xc + q * 0xd4, q, o->x14, o->slot);
        o->x10[q] = o->xc + q * 0xd4;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
