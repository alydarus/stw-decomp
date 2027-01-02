/* 8019d990 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ImpactEffect_Start; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Starts an impact at pos (stone, wood, fireball, shield debris: the callers 80196b90 to 80197770): up to seven groups of particles, how many of
   each stands in the Config. A group has its pictures in the sheet "app_env", its own drag and, by its number, its gravity (803007c8: 2.0 for
   CLOUD, 19.82 for the others). Afterwards 8019ee54 moves the particles; in the last fadeSteps steps of their life they fade (8019f064).
   The ImpactEffect layout is that of the owner 8019d778, sprite chunks as in
   801a27cc. Names of the members: 8019d1c0, 8019f01c, 8019f064 and 8019f0cc.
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
    u16 index;
    Vertex *V() const { return (Vertex *)((char *)buf->v + index * (int)sizeof(Vertex)); }
    void SetColour(u8 r, u8 g, u8 b, u8 a) { Colour *c = (Colour *)((char *)buf->col + index * (int)sizeof(Colour)); c->r = r; c->g = g; c->b = b; c->a = a; }
    void SetPos(const V4 &p) { Vertex *v = V(); v->x = p.x; v->y = p.y; v->z = p.z; }
    void SetSize(f32 s) { V()->size = s; }
    void SetSpin(int k) { *(u8 *)((char *)buf->spin + index * (int)sizeof(u8)) = k; }
    void SetRect(const Rect &k) { Rect *c = (Rect *)((char *)buf->uv + index * (int)sizeof(Rect)); c->x0 = k.x0; c->y0 = k.y0; c->x1 = k.x1; c->y1 = k.y1; }
};
/* Particle::group, by what the numbers here show */
enum { PIECES_ROUND = 0, PIECES_A = 1, PIECES_B = 2, CLOUD = 3, PIECES_C = 4, PIECES_D = 5, PIECES_SMALL = 6 };
struct Particle {
    u8 group;
    f32 vx, vy, vz;
    f32 drag;
    s16 life;
    char p16[6];
    f32 alphaStep;          /* change of the alpha per step while it fades */
    f32 alphaFraction;
    f32 spin;
    f32 spinFraction;
    int fadeSteps;          /* it fades when so many steps are left */
};
extern "C" void PageTable_AddUse(char *, Sprite *);
struct Texture;
struct Pool { char p0[0xc]; char chain[4]; };
struct ImpactEffect {
    f32 speed;              /* of the Config, as the next two (8019f390) */
    f32 size;
    f32 life;
    char pc[0x28];
    V4 pos;
    int count;
    u16 handles[16];
    Particle particles[16];
    Sprite *sprites[16];
    Pool *pool;
    V4 corner;              /* a box of 16 units round pos */
    f32 boxX, boxY, boxZ, boxW;
    f32 distanceFade[3];    /* DistanceFade_Update; 8019d778 sets it to 1, 220 * 220 and 200 * 200 */
    Texture *texture;
    /* links the sprite of slot k into the texture pool's draw chain */
    Sprite *Link(int slot) {
        Sprite *sprite = sprites[slot];
        PageTable_AddUse(pool->chain, sprite);
        return sprite;
    }
    int Scaled(f32 x) const { return (int)(x * size); }
};
struct Config {
    f32 speed;
    char p4[8];             /* size and life, copied by 8019f390 */
    s8 count[8];            /* of each group, in an order of its own; count[3] is not used */
    u8 r, g, b;
    f32 scaleX, scaleY, scaleZ;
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

void ImpactEffect_Start(ImpactEffect *effect, const V4 &pos, const Config *config) {
    s16 life;
    Texture *texture;
    int slot;
    Rect picture;
    u32 size;    /* width and height, stored in the vertex as one word */
    picture.x0 = 0;
    picture.y0 = 0;
    picture.x1 = 0xff;
    picture.y1 = 0xff;
    texture = effect->texture;
    effect->pos = pos;
    ImpactConfig_copy(effect, config);
    effect->count = config->count[1] + config->count[0] + config->count[4] + config->count[5] + config->count[6] + config->count[7] + config->count[2];
    DistanceFade_Update(effect->distanceFade, &effect->pos, &D_803849c8.x1c);
    slot = 0;
    effect->corner = V4(effect->pos.x - 8.0f, effect->pos.y - 8.0f, effect->pos.z - 8.0f);
    effect->boxX = 16.0f;
    effect->boxY = 16.0f;
    effect->boxZ = 16.0f;
    f32 slowest = 10.0f * config->speed;
    f32 fastest = 40.0f * config->speed;
    life = Round(effect->life * (f32)Rng_range(&sda_m6630, sda_m7ffc, 2 * sda_m7ffc));
    int i;
    f32 speed;
    /* pictures 1 and 2: upwards and out in all directions */
    {
        Colour colour = { config->r, config->g, config->b, 0x80 };
        for (i = 0; i < config->count[1]; i++) {
            u32 side = RandomSize(effect, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 1, 2), &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            V4 start(0.0f, RANDOM(slowest, fastest), RANDOM(slowest, fastest));
            f32 angle = Wrap(RANDOM(-3.1415927f, 3.1415927f));
            f32 cosine = (f32)cos(angle);
            f32 sine = (f32)sin(angle);
            effect->particles[slot].group = PIECES_ROUND;
            effect->particles[slot].vx = start.x * cosine + start.z * sine;
            effect->particles[slot].vy = start.y;
            effect->particles[slot].vz = start.x * -sine + start.z * cosine;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = 10;
            effect->particles[slot].alphaStep = -12.8f;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * effect->speed * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.99f;
            slot++;
        }
    }
    /* pictures 4 and 5 */
    {
        Colour colour = { config->r, config->g, config->b, 0x80 };
        for (i = 0; i < config->count[0]; i++) {
            u32 side = RandomSize(effect, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 4, 5), &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            speed = RANDOM(slowest, fastest);
            V4 velocity = Vec4_normalised(V4(config->scaleX * Spread(), config->scaleY * RANDOM(0.25f, 1.0f), config->scaleZ * Spread())) * speed;
            effect->particles[slot].group = PIECES_A;
            effect->particles[slot].vx = velocity.x;
            effect->particles[slot].vy = velocity.y;
            effect->particles[slot].vz = velocity.z;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = 10;
            effect->particles[slot].alphaStep = -12.8f;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * effect->speed * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.999f;
            slot++;
        }
    }
    /* pictures 6 and 7 */
    {
        Colour colour = { config->r, config->g, config->b, 0x80 };
        for (i = 0; i < config->count[2]; i++) {
            u32 side = RandomSize(effect, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 6, 7), &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            speed = RANDOM(slowest, fastest);
            V4 velocity = Vec4_normalised(V4(config->scaleX * Spread(), config->scaleY * RANDOM(0.25f, 1.0f), config->scaleZ * Spread())) * speed;
            effect->particles[slot].group = PIECES_B;
            effect->particles[slot].vx = velocity.x;
            effect->particles[slot].vy = velocity.y;
            effect->particles[slot].vz = velocity.z;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = 10;
            effect->particles[slot].alphaStep = -12.8f;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * effect->speed * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.995f;
            slot++;
        }
    }
    /* picture 3, large and faint: the cloud. It fades from the first step on. */
    {
        Colour colour = { config->r, config->g, config->b, 0x20 };
        for (i = 0; i < config->count[4]; i++) {
            u32 side = RandomSize(effect, 200.0f, 400.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, 3, &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            speed = RANDOM(slowest, fastest);
            V4 velocity = Vec4_normalised(V4(config->scaleX * Spread(), config->scaleY * RANDOM(0.25f, 1.0f), config->scaleZ * Spread())) * speed;
            effect->particles[slot].group = CLOUD;
            effect->particles[slot].vx = velocity.x;
            effect->particles[slot].vy = velocity.y;
            effect->particles[slot].vz = velocity.z;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = life;
            effect->particles[slot].alphaStep = -32.0f / (f32)life;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * effect->speed * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.9f;
            slot++;
        }
    }
    /* pictures 10 and 11 */
    {
        Colour colour = { config->r, config->g, config->b, 0x80 };
        for (i = 0; i < config->count[6]; i++) {
            u32 side = RandomSize(effect, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 10, 11), &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            speed = RANDOM(slowest, fastest);
            V4 velocity = Vec4_normalised(V4(config->scaleX * Spread(), config->scaleY * RANDOM(0.25f, 1.0f), config->scaleZ * Spread())) * speed;
            effect->particles[slot].group = PIECES_D;
            effect->particles[slot].vx = velocity.x;
            effect->particles[slot].vy = velocity.y;
            effect->particles[slot].vz = velocity.z;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = 10;
            effect->particles[slot].alphaStep = -12.8f;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * effect->speed * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.98f;
            slot++;
        }
    }
    /* pictures 8 and 9 */
    {
        Colour colour = { config->r, config->g, config->b, 0x80 };
        for (i = 0; i < config->count[5]; i++) {
            u32 side = RandomSize(effect, 50.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, Rng_range(&sda_m6630, 8, 9), &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            speed = RANDOM(slowest, fastest);
            V4 velocity = Vec4_normalised(V4(config->scaleX * Spread(), config->scaleY * RANDOM(0.25f, 1.0f), config->scaleZ * Spread())) * speed;
            effect->particles[slot].group = PIECES_C;
            effect->particles[slot].vx = velocity.x;
            effect->particles[slot].vy = velocity.y;
            effect->particles[slot].vz = velocity.z;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = 10;
            effect->particles[slot].alphaStep = -12.8f;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * effect->speed * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.999f;
            slot++;
        }
    }
    /* picture 13: the small ones, whose spin does not grow with the speed */
    {
        u8 red = config->r, green = config->g, blue = config->b;
        for (i = 0; i < config->count[7]; i++) {
            Colour colour = { red, green, blue, 0x80 };
            u32 side = RandomSize(effect, 20.0f, 100.0f);
            size = side | side << 16;
            SpriteSheet_GetFrameRect(texture, 13, &picture);
            Sprite *sprite = effect->Link(slot);
            sprite->SetColour(colour.r, colour.g, colour.b, colour.a);
            sprite->SetPos(effect->pos);
            sprite->SetSize(*(f32 *)&size);
            sprite->SetSpin(Rng_range(&sda_m6630, 0, 0xff));
            sprite->SetRect(picture);
            speed = RANDOM(slowest, fastest);
            V4 velocity = Vec4_normalised(V4(config->scaleX * Spread(), config->scaleY * RANDOM(0.25f, 1.0f), config->scaleZ * Spread())) * speed;
            effect->particles[slot].group = PIECES_SMALL;
            effect->particles[slot].vx = velocity.x;
            effect->particles[slot].vy = velocity.y;
            effect->particles[slot].vz = velocity.z;
            effect->particles[slot].life = life;
            effect->particles[slot].fadeSteps = 10;
            effect->particles[slot].alphaStep = -12.8f;
            effect->particles[slot].alphaFraction = 0.0f;
            effect->particles[slot].spin = 4.0f * Spread();
            effect->particles[slot].spinFraction = 0.0f;
            effect->particles[slot].drag = 0.98f;
            slot++;
        }
    }
}
