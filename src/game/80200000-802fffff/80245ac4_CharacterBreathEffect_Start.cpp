/* 80245ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterBreathEffect_Start; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
//CPP
/* Item of the effect 80193aec calls "character breath" (type 0x1a). Settings: 80195414 fills them and 80245d98 uses them:
   start_size and end_size of a quad, speed of a new particle, life in frames, drag. Character: pos as in
   character_generated.h. Pool: the block pool 80245050 sets up (live, next, size, blocks, used, quads). Box is the
   record of 80081c08. sprite: the record of 8009f058, texture its field at +0x14 (8009be6c). run: 80245d98 counts
   the live quads and the next one to use. colour: of a new quad. */
#include "match/ctx.h"

/* Sets up a one-block tile holder at a place: copies the description d, centres the box 4 units below the place position,
   takes a block from the pool, loads palette and the 16 tiles, then clears each tile's last word to -1.
   Same template as 801c2b18 / 80244524 with a block count of 1. The empty 16-turn loop at the end is in the DOL
   (li/mtctr/bdnz to itself at 80245d3c..80245d44). */
/* ORIGINAL READS UNSET VALUE: the V4 made from the position never sets w; stfs f5,0x33c(r27) at 80245b6c stores whatever
   f5 held on entry (fix for PC port) */
typedef struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) { x = a; y = b; z = c; } } V4;
struct Quad { int xyz[3]; int size; };
template <class T, int N> struct Arr { T m[N]; T &operator[](int i) { return m[i]; } };
struct Sheet { Quad quad[16]; Arr<int, 16> uv; };
struct E { Sheet *block; u16 page; u16 slot; };
struct Run { int live, next, x8; };
struct Box { V4 corner; float extent[3]; int view; };
struct Bits {   /* bitmap of used blocks */
    u8 *p;
    u8 &operator[](int i) { return p[i >> 3]; }
};
typedef struct { int ready; int live; u16 next; int size; E *blocks; Bits used; E *quads; } Pool;
typedef struct { char p0[0x14]; V4 pos; } Character;
struct Settings { Character *owner; u16 start_size; u16 end_size; float speed; u32 life; float drag; u32 colour; };
typedef struct { char p0[0x14]; u16 texture; } Sprite;
typedef struct T {
    float timer; int x4; Settings settings; u8 stop; char p21[7]; u16 blocks[1]; char p2a[2];
    E *quads[16]; char particles[16][0x2c]; Pool *pool; Box box; char p350[0x360 - 0x350]; Run run; Sprite *sprite;
} T;
extern "C" char D_8038b774[];
extern "C" void Set__8ItemListFii(void *, int, int);
extern "C" void SpriteSheet_GetFrameRect(Sprite *, int, void *);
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
extern "C" void CharacterBreathEffect_Start(T *t, const Settings &d, Sprite *q0) {
    u32 n;
    Sprite *q;
    int qx;
    u32 m;
    u32 j;
    u16 h;
    t->settings = d;
    t->sprite = q0;
    t->stop = 0;
    t->timer = 0.0f;
    t->box.corner = V4(d.owner->pos.x - 4.0f, d.owner->pos.y - 4.0f, d.owner->pos.z - 4.0f);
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
    for (m = 0; m < 1; m++) {
        h = palloc(t->pool);
        t->blocks[m] = h;
        Set__8ItemListFii(D_8038b774, t->pool->blocks[h].page, qx);
        for (j = 0; j < 16 && n < 16; j++) {
            t->quads[n] = &t->pool->quads[(u16)(h * 16 + j)];
            SpriteSheet_GetFrameRect(q, 0, &t->quads[n]->block->uv[t->quads[n]->slot]);
            n++;
        }
    }
    for (int i = 0; i < 16; i++) t->quads[i]->block->quad[t->quads[i]->slot].size = -1;
    for (int k = 0; k < 16; k++) {
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Character, AT(Character, pos, Shared_Character, pos));
