/* 80242efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__19MinataurSnortEffectFfUc; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Item of the effect 80193aec calls "minataur snort" (type 0x1b). alpha_step and size_step with the fractions kept in
   alpha_rest and size_rest: added by 802435e4 and 80243598. drag goes from start_drag to 1 in 80243634.
   Snort emitter update (initialized by 80242af8 and 80242c2c):
   1) move every live particle by vel*dt, keep it above the ground (half its size), age it, fade/grow it;
   2) when spawning is on, every frame emit two new particles from the owner's bone, fanned left/right
      and jittered by a random yaw. Returns whether any particle is still alive. */
struct V4 { f32 x, y, z, w; };
union UF { u32 i; f32 f; };
struct C4 { u8 r, g, b, a; };
struct M44 { f32 m[4][4]; };
/* sprite block: 16 sprites, w of each position = (size << 16) | size, or -1 when free */
struct Blk {
    V4 pos[16];
    char p100[0x140 - 0x100];
    C4 col[16];
    u8 x180[16];
};
struct Spr { Blk *b; u16 x4; u16 idx; };
struct Sk { char p0[4]; int n; char p8[0x624 - 8]; u8 def; char p625[5]; u8 cur; };
struct Own { char p0[0x188]; Sk *sk; M44 *mtx; };
struct Part {
    V4 vel;                 /* 0x00 */
    f32 drag, start_drag;
    int life, left;         /* 0x18, 0x1c */
    f32 alpha_step, alpha_rest, size_step, size_rest;
};
struct MinataurSnortEffect {
    int timer;              /* 0x00 */
    int x4;
    Own *own;               /* 0x08 */
    u16 size0, size1;       /* 0x0c, 0x0e */
    f32 speed;              /* 0x10 */
    int life;               /* 0x14 */
    f32 drag;
    u8 off;                 /* 0x1c */
    char p1d[0x34 - 0x1d];
    Spr *spr[0x80];         /* 0x34 */
    Part part[0x80];        /* 0x234 */
    char p1a34[0x1a68 - 0x1a34];
    int count;              /* 0x1a68 */
    u32 next;               /* 0x1a6c */
    Part *Parts() { return part; }
    u8 Update(f32 dt, u8 spawn);
};
extern "C" {
extern void *sda_m7538;
extern int sda_m6630;
extern u32 sda2_m3648;
void Grid_PutPointOnGround(void *, V4 *, V4 *);
void MinataurSnortParticle_ApplyDrag(Part *);
int MinataurSnortParticle_StepAlpha(Part *);
int MinataurSnortParticle_StepSize(Part *);
f32 Rng_float(int *);
int Rng_range(int *, int, int);
double cos(double);
double sin(double);
}
static inline int bone(Own *character) {
    Sk *skeleton = character->sk;
    u8 index;
    if (!skeleton) {
        index = 0;
    } else {
        index = skeleton->cur;
        if (index >= skeleton->n) index = skeleton->def;
    }
    return (s8)index;
}
static inline M44 *boneMtx(Own *character) { M44 *matrix = character->mtx; return &matrix[bone(character)]; }
u8 MinataurSnortEffect::Update(f32 dt, u8 spawn)
{
    Part *moving;
    u32 side;
    Spr *sprite;
    Part *made;
    int left;
    u32 i;
    int j;
    V4 *place;
    V4 normal;
    V4 ground;
    f32 newY;
    f32 newZ;
    f32 groundY;
    f32 half;
    f32 moveX;
    f32 moveY;
    f32 moveZ;
    u8 *bytes;
    UF size;
    Own *character;
    M44 *matrix;
    C4 colour;
    V4 velocity;
    f32 angle;
    u32 lifetime;
    f32 newX;
    f32 boneX;
    f32 boneY;
    f32 boneZ;
    f32 forwardX;
    f32 forwardY;
    f32 y;
    f32 forwardZ;
    f32 x;
    f32 z;
    f32 turnedX;
    f32 turnedZ;
    f32 perFrame;
    f32 alphaStep;
    f32 sizeStep;
    left = count;
    for (i = 0; i < 0x80 && left != 0; i++) {
        sprite = spr[i];
        place = &sprite->b->pos[sprite->idx];
        if (*(u32 *)&place->w != 0xffffffffu) {
            moving = Parts() + i;
            moveX = moving->vel.x * dt;
            moveZ = moving->vel.z * dt;
            moveY = moving->vel.y * dt;
            place->x += moveX;
            place->y += moveY;
            place->z += moveZ;
            newX = place->x;
            newY = place->y;
            newZ = place->z;
            ground.x = newX;
            ground.y = newY;
            ground.z = newZ;
            ground.w = place->w;
            Grid_PutPointOnGround(sda_m7538, &ground, &normal);
            groundY = ground.y;
            half = 0.0025f * (f32)(*(u32 *)&place->w >> 16);
            if (newY - groundY < half) {
                place->x = newX;
                place->y = groundY + half;
                place->z = newZ;
            }
            left--;
            if (spawn) {
                if (--moving->left <= 0) {
                    *(u32 *)&sprite->b->pos[sprite->idx].w = 0xffffffffu;
                    count--;
                } else {
                    MinataurSnortParticle_ApplyDrag(moving);
                    bytes = (u8 *)sprite->b + (sprite->idx << 2);
                    bytes[0x143] = bytes[0x143] + MinataurSnortParticle_StepAlpha(moving);
                    side = *(u32 *)&sprite->b->pos[sprite->idx].w >> 16;
                    size.i = side + MinataurSnortParticle_StepSize(moving);
                    size.i = size.i | (size.i << 16);
                    sprite->b->pos[sprite->idx].w = size.f;
                }
            }
        }
    }
    if (spawn && off == 0) {
        if (--timer <= 0) {
            for (j = 0; j < 2; j++) {
                timer = 1;
                character = own;
                matrix = boneMtx(character);
                boneZ = matrix->m[2][3];
                boneY = matrix->m[1][3];
                boneX = matrix->m[0][3];
                sprite = spr[next];
                if (*(u32 *)&sprite->b->pos[sprite->idx].w == 0xffffffffu) count++;
                *(u32 *)&colour = sda2_m3648;
                lifetime = (int)((f32)life * (0.25f * Rng_float(&sda_m6630) + 0.75f)) + 1;
                made = Parts() + next;
                perFrame = 1.0f / (f32)lifetime;
                alphaStep = -(f32)colour.a * perFrame;
                sizeStep = perFrame * (f32)(int)(size1 - size0);
                matrix = boneMtx(character);
                forwardZ = matrix->m[2][2];
                forwardY = matrix->m[1][2];
                forwardX = matrix->m[0][2];
                /* one puff to each side: forward of the bone turned by 10.8 degrees, then up to 5.4 degrees more or less */
                if (j & 1) {
                    f32 cosine = (f32)cos(-0.18849556f);
                    f32 sine = (f32)sin(-0.18849556f);
                    turnedX = forwardX * cosine + forwardZ * sine;
                    turnedZ = forwardX * -sine + forwardZ * cosine;
                }
                else {
                    f32 cosine = (f32)cos(0.18849556f);
                    f32 sine = (f32)sin(0.18849556f);
                    turnedX = forwardX * cosine + forwardZ * sine;
                    turnedZ = forwardX * -sine + forwardZ * cosine;
                }
                {
                    f32 ahead = speed;
                    z = turnedZ * ahead;
                    x = turnedX * ahead;
                    y = forwardY * ahead;
                }
                angle = 0.18849556f * Rng_float(&sda_m6630) + -0.09424778f;
                {
                    f32 cosine = (f32)cos(angle);
                    f32 sine = (f32)sin(angle);
                    turnedX = x * cosine + z * sine;
                    turnedZ = x * -sine + z * cosine;
                }
                velocity.x = turnedX;
                y += -0.35f;
                velocity.y = y;
                velocity.z = turnedZ;
                made->vel.x = velocity.x;
                made->vel.y = velocity.y;
                made->vel.z = velocity.z;
                made->vel.w = velocity.w; /* ORIGINAL READS UNSET VALUE: v.w never written (DOL lfs f0, 0x60(r1)); fix for PC port */
                made->life = lifetime;
                made->left = lifetime;
                made->alpha_step = alphaStep;
                made->alpha_rest = 0.0f;
                made->size_step = sizeStep;
                made->size_rest = 0.0f;
                made->drag = made->start_drag = drag;
                size.i = size0;
                size.i = size.i | (size.i << 16);
                bytes = (u8 *)sprite->b + (sprite->idx << 2);
                bytes[0x140] = colour.r;
                bytes[0x141] = colour.g;
                bytes[0x142] = colour.b;
                bytes[0x143] = colour.a;
                place = &sprite->b->pos[sprite->idx];
                place->x = boneX;
                place->y = boneY;
                place->z = boneZ;
                sprite->b->pos[sprite->idx].w = size.f;
                { int turn = Rng_range(&sda_m6630, 0, 0xff); bytes = (u8 *)sprite->b; bytes += sprite->idx; bytes[0x180] = turn; }
                if (++next >= 0x80) next = 0;
            }
        }
    }
    return count != 0;
}
