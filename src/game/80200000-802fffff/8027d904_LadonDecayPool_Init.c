/* LadonDecayPool_Init @ 8027d904  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon and GPT-6.1 Sol, earlier draft; rewrite: Claude Opus 5.5)
 * Rewritten from its structural twins 801fe014 (src/game/80100000-801fffff/801fe014_SparkEffects_init.c) and 802887c8
 * (src/game/80200000-802fffff/802887c8_PowerdustPool_Init.c), in the earlier public revision e42a817.
 * Evidence: every Memory_Alloc call here passes the prefix-header name at D_8030e940 + 0x17a and line 0x38, i.e. one
 * allocation helper expanded at each site (alloc_8027d904); the release-and-clear sequence for x4c and xc is the same
 * expression twice, and recurs in the ~30 sibling initialisers that call NeedList_Add. */
#include "match/ctx.h"

typedef struct { u8 x0; char pad1[3]; char *x4; u16 x8; u16 xa; float xc; float x10; u16 x14; u16 x16; u16 x18; char pad1a[2]; } R8027d904;
typedef struct { R8027d904 *x0; u32 x4; } C8027d904;
typedef struct { char *x0; int x4; } K8027d904;
typedef struct { int x0; int x4; } L8027d904;
typedef struct { int x0; char *x4; } M8027d904;
typedef struct { char x0[0x54]; } E8027d904;
typedef struct {
    char p0[4]; u16 x4; u16 x6; E8027d904 *x8; E8027d904 **xc; char x10[0x1c];
    R8027d904 x2c;
    u32 x48; void **x4c;
} S8027d904;

extern const K8027d904 D_8047f668;
extern char D_8033f958[];
extern char D_8030e940[];
extern void *LadonDecayEffect_ctor(void *, s16);
extern void *LadonDecayEffect_dtor(void *, s16);
extern int stricmp(const char *, const char *);
extern void __destroy_new_array(void *, void *(*)(void *, s16));
extern void *Memory_Alloc(u32, char *, const char *, int, int);
extern void *__construct_new_array(void *, void *(*)(void *, s16), void *(*)(void *, s16), u32, u32);
extern void Memory_Free(void *);
extern void Add__8NeedListFRC1E(M8027d904 *, const L8027d904 *);
extern void Fill__11SpriteStoreFRC8NeedList(void *, const M8027d904 *);
extern void LadonDecayEffect_Init(E8027d904 *, int, char *, const R8027d904 *);

/* free a block from Memory_Alloc and clear the field that held it */
#define FREE_80268D78(p) \
    if (p) {             \
        Memory_Free(p);  \
        (p) = 0;         \
    }

static inline void *alloc_8027d904(u32 size) {
    return Memory_Alloc(size, D_8033f958, D_8030e940 + 0x17a, 0x38, 4);
}

static inline void call_80268d78(char *p) {
    if (p) Memory_Free(p - 0x10);
}

void LadonDecayPool_Init(S8027d904 *o, u16 key, const C8027d904 *cfg) {
    u32 cnt;
    const R8027d904 *recs;
    u32 n3;
    u32 n2;
    u32 n;
    const K8027d904 *kp;
    u32 i;
    int k;
    M8027d904 m;
    L8027d904 entry;

    recs = cfg->x0;
    cnt = cfg->x4;
    for (i = 0, kp = &D_8047f668; i < cnt; i++) {
        if (stricmp(recs[i].x4, kp->x0) == 0) {
            const R8027d904 *r = &cfg->x0[i];
            o->x2c.x0 = r->x0;
            o->x2c.x4 = r->x4;
            o->x2c.x8 = r->x8;
            o->x2c.xa = r->xa;
            o->x2c.xc = r->xc;
            o->x2c.x10 = r->x10;
            o->x2c.x14 = r->x14;
            o->x2c.x16 = r->x16;
            o->x2c.x18 = r->x18;
            break;
        }
    }
    m.x4 = 0;
    m.x0 = 0;
    entry.x0 = o->x2c.x14;
    entry.x4 = key * D_8047f668.x4;
    Add__8NeedListFRC1E(&m, &entry);
    Fill__11SpriteStoreFRC8NeedList(o->x10, &m);
    o->x6 = 0;
    o->x4 = key;
    o->x48 = o->x4;
    n3 = o->x48;
    FREE_80268D78(o->x4c);
    if (n3)
        o->x4c = alloc_8027d904(n3 * sizeof(void *));
    n = o->x4;
    if (o->x8) {
        __destroy_new_array(o->x8, LadonDecayEffect_dtor);
        o->x8 = 0;
    }
    if (n)
        o->x8 = __construct_new_array(alloc_8027d904(n * sizeof(E8027d904) + 0x10), LadonDecayEffect_ctor, LadonDecayEffect_dtor,
                            sizeof(E8027d904), n);
    n2 = o->x4;
    FREE_80268D78(o->xc);
    if (n2)
        o->xc = alloc_8027d904(n2 * sizeof(E8027d904 *));
    for (k = 0; k < o->x4; k++) {
        LadonDecayEffect_Init(&o->x8[k], k, o->x10, &o->x2c);
        o->xc[k] = &o->x8[k];
    }
    if (m.x4) {
        call_80268d78(m.x4);
        m.x4 = 0;
    }
}
