/* 801a2478 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupGlow_Start; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Effect of the material "app_glowballs" (0x801a181c): glows of 0x5c bytes with three sprites, and partners of 0x1e0 bytes with 64 sprites.
   The orders list the ones in use first.
   owner: 0x801967a0 passes it. falloff: 0x80199c64 takes strength, square of the far distance, square of the near distance. */
//CPP
#include "match/ctx.h"

/* Starts the three sprites of a coloured glow at a position: copies the position, the box corner (-4) and size (8),
   then gives each sprite its colour (a quarter of the alpha for the second and third), place, size word and angle byte.
   - byte_at is the accessor of the matched update function 801a2d54 for the same table (buffer + 0x180).
   - Sizes are integer bit patterns read as floats, as in 801a2d54 (DOL lis 0x3c / 0xf0, then lfs 0xc(r1) / 8(r1)).
   - The bound 3 is compared unsigned while i is signed: sizeof / sizeof, same as 801a2d54.
   - Colours are the 16 bytes at 80300b88.
   ORIGINAL READS UNSET VALUE: V4(a, b, c) leaves w alone, so corner.w gets an unset value (DOL stfs f31, 0x3c(r28),
   f31 is only saved and restored). Names are guesses from use. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
};
struct V3 {
    f32 x, y, z;
    void operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; }
};
struct Pos { f32 x, y, z, size; };
struct Color { u8 r, g, b, a; };
struct Bytes16 { u8 m[16]; };
static inline u8 *byte_at(Bytes16 *a, u32 k) { return &a->m[k]; }
struct SpriteBuf {
    Pos pos[16];
    int uv[16];
    Color col[16];
    Bytes16 angle;
    void SetColor(int k, u8 r, u8 g, u8 b, u8 a) { col[k].r = r; col[k].g = g; col[k].b = b; col[k].a = a; }
};
struct Sprite {
    SpriteBuf *buf;
    u16 x4;
    u16 idx;
    void SetColor(u8 r, u8 g, u8 b, u8 a) { buf->SetColor(idx, r, g, b, a); }
    void SetPos(const V4 &p) { Pos *v = &buf->pos[idx]; v->x = p.x; v->y = p.y; v->z = p.z; }
    void SetSize(f32 size) { buf->pos[idx].size = size; }
    void SetAngle(u8 v) { *byte_at(&buf->angle, idx) = v; }
};
struct Glow {
    char *x0;
    char p4[8];
    int id;
    int index;
    void *owner;
    V4 *at;
    char p1c[8];
    Sprite *sprite[3];
    V4 corner;
    V3 size;
    char p4c[4];
    f32 falloff[3];
};
union Word { u32 u; f32 f; };
struct Camera { char p0[0x1c]; V4 position; };
extern Camera D_803849c8;
extern int sda_m6630;
extern "C" {
int DistanceFade_Update(void *, V4 *, void *);
void PageTable_AddUse(char *, Sprite *);
u32 Rng_range(void *, int, int);
int PickupGlow_Start(Glow *o, void *a, V4 *at, int kind);
}
int PickupGlow_Start(Glow *o, void *a, V4 *at, int kind) {
    Sprite *s;
    o->id = -1;
    o->owner = a;
    o->at = at;
    DistanceFade_Update(o->falloff, o->at, &D_803849c8.position);
    o->corner = *o->at - V4(4.0f, 4.0f, 4.0f);
    o->size = V4(8.0f, 8.0f, 8.0f);
    Color colors[4] = { { 100, 255, 100, 128 }, { 255, 100, 255, 128 }, { 100, 100, 255, 128 }, { 255, 110, 50, 64 } };
    Word small, big;
    small.u = 0x3c003c;
    big.u = 0xf000f0;
    Color &c = colors[kind];
    for (int i = 0; i < sizeof(o->sprite) / sizeof(o->sprite[0]); i++) {
        s = o->sprite[i];
        PageTable_AddUse(o->x0 + 0xc, s);
        u8 r = c.r, g = c.g, b = c.b, alpha = c.a;
        if (i != 0) {
            s->SetColor(r, g, b, alpha >> 2);
            s->SetPos(*o->at);
            s->SetSize(big.f);
            s->SetAngle(Rng_range(&sda_m6630, 0, 0xff));
        } else {
            s->SetColor(r, g, b, alpha);
            s->SetPos(*o->at);
            s->SetSize(small.f);
            s->SetAngle(0);
        }
    }
    return o->index;
}
