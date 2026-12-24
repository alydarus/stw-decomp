/* 80293170 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PriestessSteamPool_Init */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { u8 a0; char p1[3]; void *a4; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; } Rec;
typedef struct { Rec *recs; u32 n; } Cfg;
typedef struct { char *name; int x4; } K;
typedef struct { int a; int b; } L;
typedef struct { int p; char *q; } M;
typedef struct { char p0[4]; u16 x4; u16 x6; char *x8; void **xc; char x10[0x1c]; u8 x2c; char q2d[3]; void *x30; u16 x34; u16 x36; float x38; float x3c; u16 x40; u16 x42; u16 x44; char p46[2]; u32 x48; } O;
extern const K sda2_m2890;
extern char D_80342578[];
extern void fn_80293d34(void);
extern void PriestessSteamParticle_dtor(void);
extern int stricmp(void *, char *);
extern void __destroy_new_array(void *, void *);
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *, void *, int, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M *, L *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, M *);
extern void PriestessSteamParticle_Init(void *, void *, u8 *);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x80310470
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x803105e2 */
static const char *earlierText[1] = {
    "app_smoke",
};
static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
void PriestessSteamPool_Init(O *o, u16 key, const Cfg *cfg) {
    u32 cnt;
    Rec *recs;
    u32 n2;
    u32 n;
    const K *kp;
    u32 i;
    u16 k;
    M m;
    L l;
    recs = cfg->recs;
    cnt = cfg->n;
    i = 0;
    kp = &sda2_m2890;
    for (; i < cnt; i++) {
        if (stricmp(recs[i].a4, kp->name) == 0) {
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
    m.q = 0;
    m.p = 0;
    l.a = o->x40;
    l.b = key * sda2_m2890.x4;
    Add__8NeedListFRC1E(&m, &l);
    Fill__11SpriteStoreFRC8NeedList(o->x10, &m);
    o->x6 = 0;
    o->x4 = key;
    o->x48 = (u32)(o->x4 + 15) >> 4;
    n = o->x4;
    if (o->x8) {
        __destroy_new_array(o->x8, PriestessSteamParticle_dtor);
        o->x8 = 0;
    }
    if (n) {
        o->x8 = __construct_new_array(Memory_Alloc(n * 0x24 + 0x10, D_80342578, "GC_HW2_Release_Prefix.h", 0x38, 4), fn_80293d34, PriestessSteamParticle_dtor, 0x24, n);
    }
    n2 = o->x4;
    if (o->xc) {
        Memory_Free(o->xc);
        o->xc = 0;
    }
    if (n2) {
        o->xc = Memory_Alloc(n2 * 4, D_80342578, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < o->x4; k++) {
        int sz;
        int j;
        j = k; /* the DOL widens k once and indexes with it (clrlwi r27, r25, 0x10 at 0x80293344) */
        sz = j * 0x24;
        PriestessSteamParticle_Init(o->x8 + sz, o->x10, &o->x2c);
        o->xc[j] = o->x8 + sz;
    }
    if (m.q) {
        del(m.q);
        m.q = 0;
    }
}
