/* DeathfogField_Init @ 80208d98  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   Clean rewrite of the opt_propagation-off match: no pragmas, no char * arithmetic.
   Fills a 0x78-slot handle table: 0x50 handles keyed by r->texture (8019a8f8 mode 0 on r), then 0x28 keyed by r->second_texture
     (mode 3 on r->second_sheet); each handle is decoded to its element and &x100[idx] of its buffer is passed on. Then
     clears x12e4 (x, y, z) and x12f4..x12fc, sets xc = 1, x8 = a, x1304 = b.
   Unset read the original made: f31 is saved (80208da4) and stored into x12e4.w (80208ec4) without ever being
     written; `x12e4 = V4(0, 0, 0)` copies the temporary's unset w (same idiom as 8020ec04 and 8024cb14).
   Grey calls, as in 8020ec04 / 8027cc6c (same pool types): get()/at() give the lwzx of the entry's array pointer
     (80208e04, 80208e78) and Arr<int, 16> gives the +0x100 after (buf + idx*4) (80208e24, 80208e98).
   Extern as the binary shows (issue #14): 8019a390 (catalogue FUN_, not matched) takes the u16 key; int as in
     8020ec04. */
/* ORIGINAL READS UNSET VALUE: f31 at 80208ec4: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"

template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Buf { char p0[0x100]; Arr<int, 16> x100; };
struct Em { Buf *buf; u16 x4; u16 idx; };
struct Blk { char p0[0x18]; Em *x18; char p1c[4]; Em *at(u32 k) { return &x18[k]; } };
struct Q { char p0[8]; Blk *x8; Em *get(u32 h) { return x8[h >> 16].at(h & 0xffff); } };
struct R { char p0[0x14]; u16 texture; char p16[6]; char second_sheet[0x14]; u16 second_texture; };
struct O {
    char p0[8];
    int x8;
    f32 speed;
    char p10[0x10];
    Q *sprites;
    u32 sprite_id[0x78];
    char p204[0x1104 - 0x204];
    Em *sprite[0x78];
    V4 bounds_min;                      /* the centre - 4 (80209298) */
    struct { f32 x, y, z; } bounds_size; /* 8 */
    char p1300[4];
    f32 *sine_table;
};

extern "C" u32 SpriteStore_AllocSprite(Q *q, int key);
extern "C" void SpriteSheet_GetFrameRect(const void *t, int n, int *out);

extern "C" void DeathfogField_Init(O *o, int a, Q *q, const R *r, f32 *sine_table) {
    u32 i;
    int k = r->texture;
    o->sprites = q;
    for (i = 0; i < 0x50; i++) {
        o->sprite_id[i] = SpriteStore_AllocSprite(q, k);
        o->sprite[i] = q->get(o->sprite_id[i]);
        SpriteSheet_GetFrameRect(r, 0, &o->sprite[i]->buf->x100[o->sprite[i]->idx]);
    }
    k = r->second_texture;
    for (; i < 0x78; i++) {
        o->sprite_id[i] = SpriteStore_AllocSprite(q, k);
        o->sprite[i] = q->get(o->sprite_id[i]);
        SpriteSheet_GetFrameRect(r->second_sheet, 3, &o->sprite[i]->buf->x100[o->sprite[i]->idx]);
    }
    o->bounds_min = V4(0.0f, 0.0f, 0.0f);
    o->bounds_size.x = 0.0f;
    o->bounds_size.y = 0.0f;
    o->bounds_size.z = 0.0f;
    o->speed = 1.0f;
    o->x8 = a;
    o->sine_table = sine_table;
}
