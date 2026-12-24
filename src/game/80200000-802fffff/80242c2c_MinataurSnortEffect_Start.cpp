/* 80242c2c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MinataurSnortEffect_Start; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Item of the effect 80193aec calls "minataur snort" (type 0x1b). Settings: 801952e8 fills them and 80242efc uses them:
   start_size and end_size of a quad, speed of a new particle, life in frames, drag. Character: pos as in
   character_generated.h. Pool: the block pool 80242250 sets up (live, next, size, blocks, used, quads). Box is the
   record of 80081c08. sprite: the record of 8009f058, texture its field at +0x14 (8009be6c). run: 80242efc counts
   the live quads and the next one to use. */
/* The empty loop is present in the DOL. The branch at 80242e90 targets itself. */
#include "match/ctx.h"

/* Builds an 8 x 16 tile set at position d: takes eight blocks from the pool, loads their palettes and collects the tiles.
   The block pool keeps a bitmap; every test and set goes through one byte accessor (Bits::operator[]), which gives the DOL's
   register order in all five users (801c2b18, 80242c2c, 8027adac, 801c0770, 801a6be0). */
struct D3 { float x, y, z, w; D3(float a, float b, float c) : x(a), y(b), z(c) {} };
typedef struct { float x, y, z, w; } V4;
template <class T, int N> struct Arr { T m[N]; T &operator[](int i) { return m[i]; } };
struct Block { V4 pos[16]; Arr<int, 16> uv; };
typedef struct { Block *block; u16 page; u16 slot; } E;
struct Run { u32 live, next, x8; };
struct Box { V4 corner; float extent[3]; int view; };
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { char p0[4]; int live; u16 next; char pa[2]; int size; E *blocks; Bits used; E *quads; } Pool;
typedef struct { char p0[0x14]; V4 pos; } Character;
struct Settings { Character *owner; u16 start_size; u16 end_size; float speed; u32 life; float drag; Settings &operator=(const Settings &o) { owner = o.owner; start_size = o.start_size; end_size = o.end_size; speed = o.speed; life = o.life; drag = o.drag; return *this; } };
typedef struct { char p0[0x14]; u16 texture; } Sprite;
typedef struct T {
    int timer; int x4; Settings settings; u8 stop; char p1d[7]; Arr<u16, 8> blocks;
    E *quads[0x80]; char particles[0x80][0x30]; Pool *pool; Box box; char p1a58[0x1a68 - 0x1a58]; Run run; Sprite *sprite;
} T;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void SpriteSheet_GetFrameRect(Sprite *, int, int *);
static inline u16 palloc(Pool *pl) {
    u16 found = 0xffff;
    if (pl->next != 0xffff) {
        u16 h = pl->next;
        pl->used[h] |= 1 << (h & 7);
        found = h;
        pl->live++;
    } else {
        for (int i = 0; i < pl->size; i++) {
            if (!(pl->used[i] & (1 << (i & 7)))) {
                pl->used[i] |= 1 << (i & 7);
                found = i;
                pl->live++;
                break;
            }
        }
    }
    if (++pl->next >= pl->size) pl->next = 0;
    if (pl->used[pl->next] & (1 << (pl->next & 7))) pl->next = 0xffff;
    return found;
}
extern "C" void MinataurSnortEffect_Start(T *t, Settings d, Sprite *q0) {
    u32 n;
    Sprite *q;
    int qx;
    u32 m;
    u32 j;
    u16 f;
    int i;
    V4 r;
    t->settings = d;
    t->sprite = q0;
    t->stop = 0;
    t->timer = 0;
    D3 lo(d.owner->pos.x - 4.0f, d.owner->pos.y - 4.0f, d.owner->pos.z - 4.0f);
    r.x = lo.x;
    r.y = lo.y;
    r.z = lo.z;
    t->box.corner.x = r.x;
    t->box.corner.y = r.y;
    t->box.corner.z = r.z;
    t->box.corner.w = r.w;   /* ORIGINAL READS UNSET VALUE: r.w is never set (DOL stfs of a never-written float to t->box.corner.w; fix for PC port) */
    t->box.extent[0] = 8.0f;
    t->box.extent[1] = 8.0f;
    t->box.extent[2] = 8.0f;
    t->run.live = 0;
    t->run.x8 = 0;
    t->run.next = 0;
    t->x4 = -1;
    q = t->sprite;
    qx = q->texture;
    n = 0;
    for (m = 0; m < 8; m ++) {
        u16 &block = t->blocks[m];
        Pool *pl = t->pool;
        f = palloc(pl);
        block = f;
        Set__8ItemListFii(D_8038b774, (int)(t->pool->blocks[f].page), qx);
        for (j = 0; j < 16 && n < 0x80; j ++) {
            t->quads[n] = &t->pool->quads[(u16)(f * 16 + j)];
            SpriteSheet_GetFrameRect(q, 0, &t->quads[n]->block->uv[t->quads[n]->slot]);
            n++;
        }
    }
    for (i = 0; i < 0x80; i ++) {
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos));
