/* 801c0770 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bloodgush_init_sprites; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Item and block pool of the 64-particle emitter, named as in 801c0a20, 801c09b8 and 801c2d90. */
//CPP
#include "match/ctx.h"

/* Builds a 4 x 16 tile set: takes four blocks from pool p0, loads their palettes and collects the tiles.
   The block pool keeps a bitmap; every test and set goes through one byte accessor (Bits::operator[]), which gives the DOL's
   register order in all five users (801c2b18, 80242c2c, 8027adac, 801c0770, 801a6be0). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { char vertex[16][16]; u32 uv[16]; } SpriteBlock;
typedef struct { SpriteBlock *block; u16 page; u16 slot; } E;
/* gives buf + index * size first and the member offset in the access, as in the DOL */
template <class T, int N> struct Arr { T a[N]; T &operator[](u32 i) { return a[i]; } };
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int inUse; u16 nextFree; char pa[2]; int size; E *blocks; Bits usedMap; E *handles; } Pool;
typedef struct { char p0[0x14]; u16 key; } Q;
typedef struct T {
    char p0[0x50]; int index; int lastParticle; char p58[0x9c - 0x58]; u8 emissionStopped; char p9d; Arr<u16, 4> blockIndices; char pa6[2];
    E *particles[0x40]; char p1a8[0x9a8 - 0x1a8]; Pool *sprites; char p9ac[0x9cc - 0x9ac]; Q *config;
} T;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void SpriteSheet_GetFrameRect(Q *, int, u32 *);
static inline u16 palloc(Pool *pl) {
    u16 found = 0xffff;
    if (pl->nextFree != 0xffff) {
        u16 h = pl->nextFree;
        pl->usedMap[h] |= 1 << (h & 7);
        found = h;
        pl->inUse++;
    } else {
        for (int i = 0; i < pl->size; i++) {
            if (!(pl->usedMap[i] & (1 << (i & 7)))) {
                pl->usedMap[i] |= 1 << (i & 7);
                found = i;
                pl->inUse++;
                break;
            }
        }
    }
    if (++pl->nextFree >= pl->size) pl->nextFree = 0;
    if (pl->usedMap[pl->nextFree] & (1 << (pl->nextFree & 7))) pl->nextFree = 0xffff;
    return found;
}
extern "C" void Bloodgush_init_sprites(T *t, int a, Pool *p0, Q *q0) {
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 f;
    int i;
    t->emissionStopped = 0;
    t->lastParticle = -1;
    t->index = a;
    t->config = q0;
    t->sprites = p0;
    q = t->config;
    qx = q->key;
    n = 0;
    for (m = 0; m < 4; m ++) {
        u16 &block = t->blockIndices[m];
        Pool *pl = t->sprites;
        f = palloc(pl);
        block = f;
        Set__8ItemListFii(D_8038b774, (int)(t->sprites->blocks[f].page), qx);
        for (j = 0; j < 16 && n < 0x40; j ++) {
            t->particles[n] = &t->sprites->handles[(u16)(f * 16 + j)];
            {
                SpriteSheet_GetFrameRect(q, 0, &((u32 *)t->particles[n]->block->uv)[t->particles[n]->slot]);
            }
            n++;
        }
    }
    for (i = 0; i < 0x40; i ++) {
    }
}
