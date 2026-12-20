/* 801a2478 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801a2478 */
//CPP
#include "match/ctx.h"

/* Starts the three sprites of a coloured glow at a position: copies the position, the box corner (-4) and size (8),
   then gives each sprite its colour (a quarter of the alpha for the second and third), place, size word and phase byte.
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
    int x100[16];
    Color col[16];
    Bytes16 phase;
    void SetColor(int k, u8 r, u8 g, u8 b, u8 a) { col[k].r = r; col[k].g = g; col[k].b = b; col[k].a = a; }
};
struct Sprite {
    SpriteBuf *buf;
    u16 x4;
    u16 idx;
    void SetColor(u8 r, u8 g, u8 b, u8 a) { buf->SetColor(idx, r, g, b, a); }
    void SetPos(const V4 &p) { Pos *v = &buf->pos[idx]; v->x = p.x; v->y = p.y; v->z = p.z; }
    void SetSize(f32 size) { buf->pos[idx].size = size; }
    void SetPhase(u8 v) { *byte_at(&buf->phase, idx) = v; }
};
struct Glow {
    char *x0;
    char p4[8];
    int id;
    int x10;
    int x14;
    V4 *at;
    char p1c[8];
    Sprite *sprite[3];
    V4 corner;
    V3 size;
    char p4c[4];
    char x50[4];
};
union Word { u32 u; f32 f; };
extern char D_803849c8[];
extern int sda_m6630;
extern "C" {
int fn_80199c64(void *, V4 *, void *);
void fn_8019a710(char *, Sprite *);
u32 fn_80206140(void *, int, int);
int fn_801a2478(Glow *o, int a, V4 *at, int kind);
}
int fn_801a2478(Glow *o, int a, V4 *at, int kind) {
    Sprite *s;
    o->id = -1;
    o->x14 = a;
    o->at = at;
    fn_80199c64(o->x50, o->at, D_803849c8 + 0x1c);
    o->corner = *o->at - V4(4.0f, 4.0f, 4.0f);
    o->size = V4(8.0f, 8.0f, 8.0f);
    Color colors[4] = { { 100, 255, 100, 128 }, { 255, 100, 255, 128 }, { 100, 100, 255, 128 }, { 255, 110, 50, 64 } };
    Word small, big;
    small.u = 0x3c003c;
    big.u = 0xf000f0;
    Color &c = colors[kind];
    for (int i = 0; i < sizeof(o->sprite) / sizeof(o->sprite[0]); i++) {
        s = o->sprite[i];
        fn_8019a710(o->x0 + 0xc, s);
        u8 r = c.r, g = c.g, b = c.b, alpha = c.a;
        if (i != 0) {
            s->SetColor(r, g, b, alpha >> 2);
            s->SetPos(*o->at);
            s->SetSize(big.f);
            s->SetPhase(fn_80206140(&sda_m6630, 0, 0xff));
        } else {
            s->SetColor(r, g, b, alpha);
            s->SetPos(*o->at);
            s->SetSize(small.f);
            s->SetPhase(0);
        }
    }
    return o->x10;
}
