/* 8019d990 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactEffect_Start */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Starts an explosion effect at pos: seven groups of sprite particles (counts in the Config), each with its own
   sprite range, colour alpha, drag and gravity. The ImpactEffect layout is that of the owner 8019d778, sprite chunks as in
   801a27cc. Class and member names are guesses.
   ORIGINAL READS UNSET VALUE: V4(x, y, z) leaves w unset; the DOL stores the never-written f14 to o->corner.w
   (0x8019db38 stfs f14, 0x3b8(r31)) (fix for PC port: set w = 0 in the constructor). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}    /* w stays unset, see above */
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
};
struct Colour { u8 r, g, b, a; };
struct Rect { u8 x0, y0, x1, y1; };
struct Vertex { f32 x, y, z; f32 size; };
struct Buffer { Vertex v[16]; Rect uv[16]; Colour col[16]; u8 spin[16]; };
struct Sprite {
    Buffer *buf;
    u16 x4;
    u16 idx;
    Vertex *V() const { return (Vertex *)((char *)buf->v + idx * (int)sizeof(Vertex)); }
    void SetColour(u8 r, u8 g, u8 b, u8 a) { Colour *c = (Colour *)((char *)buf->col + idx * (int)sizeof(Colour)); c->r = r; c->g = g; c->b = b; c->a = a; }
    void SetPos(const V4 &p) { Vertex *v = V(); v->x = p.x; v->y = p.y; v->z = p.z; }
    void SetSize(f32 s) { V()->size = s; }
    void SetSpin(int k) { *(u8 *)((char *)buf->spin + idx * (int)sizeof(u8)) = k; }
    void SetRect(const Rect &k) { Rect *c = (Rect *)((char *)buf->uv + idx * (int)sizeof(Rect)); c->x0 = k.x0; c->y0 = k.y0; c->x1 = k.x1; c->y1 = k.y1; }
};
struct Particle {
    u8 type;
    f32 vx, vy, vz;
    f32 drag;
    s16 life;
    char p16[6];
    f32 gravity;
    f32 x20;
    f32 spin;
    f32 x28;
    int x2c;
};
extern "C" void PageTable_AddUse(char *, Sprite *);
struct Texture;
struct Pool { char p0[0xc]; char chain[4]; };
struct ImpactEffect {
    f32 spin;
    f32 size;
    f32 life;
    char pc[0x28];
    V4 pos;
    int count;
    u16 handles[16];
    Particle p[16];
    Sprite *sprites[16];
    Pool *pool;
    V4 corner;
    f32 ex, ey, ez, ew;
    f32 distanceFade[3];    /* DistanceFade_Update; 8019d778 sets it to 1, 220 * 220 and 200 * 200 */
    Texture *texture;
    /* links the sprite of slot k into the texture pool's draw chain */
    Sprite *Link(int k) {
        Sprite *s = sprites[k];
        PageTable_AddUse(pool->chain, s);
        return s;
    }
    int Scaled(f32 x) const { return (int)(x * size); }
};
struct Config {
    f32 speed;
    char p4[8];
    s8 n[8];
    u8 r, g, b;
    f32 sx, sy, sz;
};
extern "C" {
extern int sda_m6630;    /* random number generator */
extern u8 sda_m7ffc;     /* frames per second */
extern struct { char p[0x1c]; V4 x1c; } D_803849c8;
void ImpactConfig_copy(ImpactEffect *, const Config *);
void DistanceFade_Update(f32 *, V4 *, V4 *);
void SpriteSheet_GetFrameRect(Texture *, int, Rect *);
V4 Vec4_normalised(const V4 &v);    /* unit vector of v */
f32 Rng_float(int *);
int Rng_range(int *, int, int);
double cos(double);
double sin(double);
void ImpactEffect_Start(ImpactEffect *o, const V4 &pos, const Config *c);
}

inline int Round(f32 x) {
    if (x >= 0.0f) return (int)(x + 0.5f);
    return (int)(x - 0.5f);
}
inline f32 Wrap(f32 a) { return a - 6.2831855f * (f32)Round(a / 6.2831855f); }
/* random number between lo and hi */
#define RANDOM(lo, hi) (((hi) - (lo)) * Rng_float(&sda_m6630) + (lo))
/* random number between -1 and 1 */
inline f32 Spread() { return -Rng_float(&sda_m6630) + Rng_float(&sda_m6630); }
inline int RandomInt(int lo, int hi) { return Rng_range(&sda_m6630, lo, hi); }
inline int RandomSize(const ImpactEffect *o, f32 lo, f32 hi) { return RandomInt(o->Scaled(lo), o->Scaled(hi)); }

void ImpactEffect_Start(ImpactEffect *o, const V4 &pos, const Config *c) {
    s16 life;
    Texture *texture;
    int k;
    Rect uv;
    u32 size;    /* width and height, stored in the vertex as one word */
    uv.x0 = 0;
    uv.y0 = 0;
    uv.x1 = 0xff;
    uv.y1 = 0xff;
    texture = o->texture;
    o->pos = pos;
    ImpactConfig_copy(o, c);
    o->count = c->n[1] + c->n[0] + c->n[4] + c->n[5] + c->n[6] + c->n[7] + c->n[2];
    DistanceFade_Update(o->distanceFade, &o->pos, &D_803849c8.x1c);
    k = 0;
    o->corner = V4(o->pos.x - 8.0f, o->pos.y - 8.0f, o->pos.z - 8.0f);
    o->ex = 16.0f;
    o->ey = 16.0f;
    o->ez = 16.0f;
    f32 lo = 10.0f * c->speed;
    f32 hi = 40.0f * c->speed;
    life = Round(o->life * (f32)Rng_range(&sda_m6630, sda_m7ffc, 2 * sda_m7ffc));
    int i;
    f32 speed;
    {    /* ring in the horizontal plane */
        Colour col = { c->r, c->g, c->b, 0x80 };
        for (i = 0; i < c->n[1]; i++) {
            u32 side = RandomSize(o, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 1, 2), &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            V4 v(0.0f, RANDOM(lo, hi), RANDOM(lo, hi));
            f32 a = Wrap(RANDOM(-3.1415927f, 3.1415927f));
            f32 cs = (f32)cos(a);
            f32 sn = (f32)sin(a);
            o->p[k].type = 0;
            o->p[k].vx = v.x * cs + v.z * sn;
            o->p[k].vy = v.y;
            o->p[k].vz = v.x * -sn + v.z * cs;
            o->p[k].life = life;
            o->p[k].x2c = 10;
            o->p[k].gravity = -12.8f;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * o->spin * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.99f;
            k++;
        }
    }
    {    /* sparks */
        Colour col = { c->r, c->g, c->b, 0x80 };
        for (i = 0; i < c->n[0]; i++) {
            u32 side = RandomSize(o, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 4, 5), &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            speed = RANDOM(lo, hi);
            V4 vel = Vec4_normalised(V4(c->sx * Spread(), c->sy * RANDOM(0.25f, 1.0f), c->sz * Spread())) * speed;
            o->p[k].type = 1;
            o->p[k].vx = vel.x;
            o->p[k].vy = vel.y;
            o->p[k].vz = vel.z;
            o->p[k].life = life;
            o->p[k].x2c = 10;
            o->p[k].gravity = -12.8f;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * o->spin * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.999f;
            k++;
        }
    }
    {    /* sparks */
        Colour col = { c->r, c->g, c->b, 0x80 };
        for (i = 0; i < c->n[2]; i++) {
            u32 side = RandomSize(o, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 6, 7), &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            speed = RANDOM(lo, hi);
            V4 vel = Vec4_normalised(V4(c->sx * Spread(), c->sy * RANDOM(0.25f, 1.0f), c->sz * Spread())) * speed;
            o->p[k].type = 2;
            o->p[k].vx = vel.x;
            o->p[k].vy = vel.y;
            o->p[k].vz = vel.z;
            o->p[k].life = life;
            o->p[k].x2c = 10;
            o->p[k].gravity = -12.8f;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * o->spin * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.995f;
            k++;
        }
    }
    {    /* large flares */
        Colour col = { c->r, c->g, c->b, 0x20 };
        for (i = 0; i < c->n[4]; i++) {
            u32 side = RandomSize(o, 200.0f, 400.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, 3, &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            speed = RANDOM(lo, hi);
            V4 vel = Vec4_normalised(V4(c->sx * Spread(), c->sy * RANDOM(0.25f, 1.0f), c->sz * Spread())) * speed;
            o->p[k].type = 3;
            o->p[k].vx = vel.x;
            o->p[k].vy = vel.y;
            o->p[k].vz = vel.z;
            o->p[k].life = life;
            o->p[k].x2c = life;
            o->p[k].gravity = -32.0f / (f32)life;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * o->spin * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.9f;
            k++;
        }
    }
    {    /* sparks */
        Colour col = { c->r, c->g, c->b, 0x80 };
        for (i = 0; i < c->n[6]; i++) {
            u32 side = RandomSize(o, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 10, 11), &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            speed = RANDOM(lo, hi);
            V4 vel = Vec4_normalised(V4(c->sx * Spread(), c->sy * RANDOM(0.25f, 1.0f), c->sz * Spread())) * speed;
            o->p[k].type = 5;
            o->p[k].vx = vel.x;
            o->p[k].vy = vel.y;
            o->p[k].vz = vel.z;
            o->p[k].life = life;
            o->p[k].x2c = 10;
            o->p[k].gravity = -12.8f;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * o->spin * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.98f;
            k++;
        }
    }
    {    /* sparks */
        Colour col = { c->r, c->g, c->b, 0x80 };
        for (i = 0; i < c->n[5]; i++) {
            u32 side = RandomSize(o, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 8, 9), &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            speed = RANDOM(lo, hi);
            V4 vel = Vec4_normalised(V4(c->sx * Spread(), c->sy * RANDOM(0.25f, 1.0f), c->sz * Spread())) * speed;
            o->p[k].type = 4;
            o->p[k].vx = vel.x;
            o->p[k].vy = vel.y;
            o->p[k].vz = vel.z;
            o->p[k].life = life;
            o->p[k].x2c = 10;
            o->p[k].gravity = -12.8f;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * o->spin * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.999f;
            k++;
        }
    }
    {    /* small sparks */
        u8 r = c->r, g = c->g, b = c->b;
        for (i = 0; i < c->n[7]; i++) {
            Colour col = { r, g, b, 0x80 };
            u32 side = RandomSize(o, 20.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, 13, &uv);
            Sprite *s = o->Link(k);
            s->SetColour(col.r, col.g, col.b, col.a);
            s->SetPos(o->pos);
            s->SetSize(*(f32 *)&size);
            s->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            s->SetRect(uv);
            speed = RANDOM(lo, hi);
            V4 vel = Vec4_normalised(V4(c->sx * Spread(), c->sy * RANDOM(0.25f, 1.0f), c->sz * Spread())) * speed;
            o->p[k].type = 6;
            o->p[k].vx = vel.x;
            o->p[k].vy = vel.y;
            o->p[k].vz = vel.z;
            o->p[k].life = life;
            o->p[k].x2c = 10;
            o->p[k].gravity = -12.8f;
            o->p[k].x20 = 0.0f;
            o->p[k].spin = 4.0f * Spread();
            o->p[k].x28 = 0.0f;
            o->p[k].drag = 0.98f;
            k++;
        }
    }
}
