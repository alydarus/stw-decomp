/* 801c2b18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Flamethrower_start; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* corner, size as in 801c3d84; alive, next: 801c2de4; the owner is a Character with its place at +0x14; texture: +0x14 of a SpriteSheet. */
/* Block pool named as in 801c2d90, particles as in 801c2a50. */
//CPP
#include "match/ctx.h"

/* Builds a 5 x 16 tile set at position d: takes five blocks from the pool at 0xb6c, loads their palettes and collects the tiles.
   The block pool keeps a bitmap; every test and set goes through one byte accessor (Bits::operator[]), which gives the DOL's
   register order in all five users (801c2b18, 80242c2c, 8027adac, 801c0770, 801a6be0). */
#include "match/ctx.h"
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct { float x, y, z, w; } V4;
typedef struct { char vertex[16][16]; u32 uv[16]; } SpriteBlock;
typedef struct { SpriteBlock *block; u16 page; u16 slot; } E;
/* gives buf + index * size first and the member offset in the access, as in the DOL */
template <class T, int N> struct Arr { T a[N]; T &operator[](u32 i) { return a[i]; } };
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int inUse; u16 nextFree; char pa[2]; int size; E *blocks; Bits usedMap; E *handles; } Pool;
typedef struct { char p0[0x14]; float x, y, z; } Pp;
struct D { Pp *owner; u16 x4; u16 x6; float x8; u32 xc; float x10; D &operator=(const D &o) { owner = o.owner; x4 = o.x4; x6 = o.x6; x8 = o.x8; xc = o.xc; x10 = o.x10; return *this; } };
typedef struct { char p0[0x14]; u16 texture; } Q;
typedef struct T {
    int x0; D x4; u8 emissionStopped; char p19[7]; Arr<u16, 6> blockIndices;
    E *particles[0x50]; char p16c[0xb6c - 0x16c]; Pool *sprites; V4 corner; float size_x, size_y, size_z; char pb8c[0xba0 - 0xb8c]; u32 alive, next, unread_ba8; Q *config;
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
extern "C" void Flamethrower_start(T *t, D d, Q *q0) {
    u32 n;
    Q *q;
    int qx;
    u32 m;
    u32 j;
    u16 f;
    int i;
    V4 r;
    t->x4 = d;
    t->config = q0;
    t->emissionStopped = 0;
    D3 lo(d.owner->x - 4.0f, d.owner->y - 4.0f, d.owner->z - 4.0f);
    r.x = lo.x;
    r.y = lo.y;
    r.z = lo.z;
    t->corner.x = r.x;
    t->corner.y = r.y;
    t->corner.z = r.z;
    t->corner.w = r.w;   /* ORIGINAL READS UNSET VALUE: r.w is never set (DOL stfs f5, 0xb7c(r22), f5 never written; fix for PC port) */
    t->size_x = 8.0f;
    t->size_y = 8.0f;
    t->size_z = 8.0f;
    t->alive = 0;
    t->unread_ba8 = 0;
    t->next = 0;
    t->x0 = -1;
    q = t->config;
    qx = q->texture;
    n = 0;
    for (m = 0; m < 5; m ++) {
        u16 &block = t->blockIndices[m];
        Pool *pl = t->sprites;
        f = palloc(pl);
        block = f;
        Set__8ItemListFii(D_8038b774, (int)(t->sprites->blocks[f].page), qx);
        for (j = 0; j < 16 && n < 0x50; j ++) {
            t->particles[n] = &t->sprites->handles[(u16)(f * 16 + j)];
            {
                SpriteSheet_GetFrameRect(q, 0, &((u32 *)t->particles[n]->block->uv)[t->particles[n]->slot]);
            }
            n++;
        }
    }
    for (i = 0; i < 0x50; i ++) {
    }
}

