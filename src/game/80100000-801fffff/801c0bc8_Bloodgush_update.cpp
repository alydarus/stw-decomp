/* 801c0bc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Bloodgush_update; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Item of the pool at 801c06c4; names from 801c0a20 (Params and counters), 801c09b8 (particles, sprites) and from the use below:
   life counts down in frames, drag scales the speed, the size grows from startSize to endSize, collides turns the ground and world
   tests on, alongMotion makes them fly the way the bone moved; s: alpha and size steps with their fractions (801c1b38, 801c1acc). */
//CPP
#include "match/ctx.h"

/* Blood that spurts from a bone, in one step; at most 64 drops. First part: move the drops and age them; the first drop of the pool that comes to the
   ground or a wall leaves a pool of blood there. Second part: new drops, close enough together to fill the way from the last one to the bone. */

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {}
    void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; }
    V4 &scaled(const V4 &a, const f32 &s) { set(a.x * s, a.y * s, a.z * s); return *this; }
    f32 len2() const { return x * x + y * y + z * z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
struct C4 { u8 r, g, b, a; };
struct C3 { u8 r, g, b; };
struct SweepHit { V4 point; void *normal; char p14[0xc]; };
struct SpriteBlock { V4 place[16]; C4 picture[16]; C4 colour[16]; u8 angle[16]; u8 *Angles() { return angle; } };
struct Sprite { SpriteBlock *b; u16 page; u16 i; void SetAngle(u8 angle) { b->Angles()[i] = angle; } };
struct Drop { f32 vx, vy, vz; void SetSpeed(f32 a, f32 b, f32 c) { vx = a; vy = b; vz = c; } s16 life; char pe[2]; f32 fade, fadeRest, growth, growthRest; };
struct SpriteSheet;
enum { DROPS = 0x40 };
const u32 NO_SPRITE = 0xffffffff;     /* in place of the size (w of the place: two halves, both the same) where no sprite is shown */
struct Bloodgush {
    M44 matrix; V4 position; int index; int lastParticle; Character *character; u32 uid; int bone; u16 startSize; u16 endSize; int life; f32 drag; int paramBurstLength;
    f32 vel_x, vel_y, vel_z; char p80[4]; C3 colour; u8 collides; u8 alongMotion; char p89[0x94 - 0x89]; int minDelay; int maxDelay; u8 emissionStopped; char p9d[0xa8 - 0x9d];
    Sprite *particles[DROPS]; Drop drop[DROPS]; void *sprites; int liveCount; u32 nextParticle; int repeatsLeft; int repeats; int delay; int burstLeft; int burstLength; u8 emitted; char p9c9[3]; SpriteSheet *config;
};
extern "C" double __frsqrte(double);
static inline C4 *ColourOf(Sprite *h) { C4 *c1 = h->b->colour; return &c1[h->i]; }

extern f32 D_804782E0[16];
extern char sda_m6630;
extern char *sda_m7538;
extern char *sda_m69c0;
extern void BloodgushParams_copy(Character **);
extern "C" int Rng_range(char *, int, int);
extern "C" char *Grid_GetHeightAndNormal(char *, V4 *, V4 *, float *);
extern "C" u8 HullSet_Sweep(char *, V4 *, V4 *, SweepHit *, int, float);
extern "C" void BloodPools_Add(char *, void *, void *, C4 *);
extern "C" signed char Bloodgush_GetAlphaStep(Drop *);
extern "C" s16 Bloodgush_GetSizeStep(Drop *, s16);
extern "C" void SpriteSheet_GetFrameRect(SpriteSheet *, bool, C4 *);
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        return (f32)(x * guess);
    } else if (x < 0.0) {
        return D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) return D_804782E0[0];
        return x;
    }
}
static inline int Round(f32 q) { if (q >= 0.0f) return (int)(0.5f + q); return (int)(q - 0.5f); }
static inline void Normalise(V4 *pn, const V4 *pd) {
    float inv;
    pn->x = pd->x; pn->y = pd->y; pn->z = pd->z; pn->w = pd->w;
    inv = 1.0f / My_sqrtf(pn->z * pn->z + (pn->x * pn->x + pn->y * pn->y));
    pn->x *= inv;
    pn->y *= inv;
    pn->z *= inv;
}
static inline u8 CharacterIsThere(Bloodgush *o) {
    if (o->character == 0) return 0;
    if (o->uid != o->character->uid) { o->character = 0; return 0; }
    return 1;
}
static inline Drop *DropAt(Drop *a, int i) { return &a[i]; }
static inline Sprite *SpriteOf(Bloodgush *o, int i) { return o->particles[i]; }
static inline f32 Length(const V4 *p) { return My_sqrtf(p->z * p->z + (p->x * p->x + p->y * p->y)); }
/* the seven drops before this one end as well */
static inline void StopNeighbours(Bloodgush *o, int i) {
    if (i != 0) {
        int k;
        for (k = i - 7; k < i; k++) DropAt(o->drop, k)->life = 0;
    }
}
static inline u8 IsAt(float x, float y, float z, const V4 *a) {
    u8 r = 0;
    if (x == a->x && y == a->y && z == a->z) r = 1;
    return r;
}
static inline V4 *PlaceOf(Sprite *h) { V4 *p; p = &h->b->place[h->i]; return p; }

extern "C" int Bloodgush_update(Bloodgush *gush, u8 full_step, float dt) {
    /* ORIGINAL READS UNSET VALUE: moved.w (0x74) / way.w (saved f29) are never written but copied (DOL lfs 0x74(r1) / stfs f29 0x34(r1) before f29 is loaded; fix for PC port) */
    SweepHit hit;
    V4 ground_normal;
    V4 pool_place;
    V4 step;
    V4 moved;
    V4 way_direction;
    V4 velocity;
    V4 moved_unit;
    V4 way_unit;
    float ground;
    u32 size_quad;
    u32 start_quad;
    float gap_x, gap_y, gap_z;
    float x, y, z;
    float fall;
    float fast_growth, medium_growth, quick_growth;
    float drag;
    V4 *place;
    int drops_left;
    u32 i;
    drag = gush->drag;
    fall = 9.82f * dt;
    drops_left = gush->liveCount;
    i = 0;

    /* the drops that are on their way */
    while (i < DROPS && drops_left != 0) {
        Sprite *sprite = SpriteOf(gush, i);
        place = &sprite->b->place[sprite->i];
        if (*(u32 *)&place->w != NO_SPRITE) {
            Drop *drop;
            drops_left--;
            drop = DropAt(gush->drop, i); drop->vx *= drag; drop->vz *= drag; drop->vy -= fall;
            {
                V4 step_now(drop->vx * dt, drop->vy * dt, drop->vz * dt);
                place->x += step_now.x;
                place->y += step_now.y;
                place->z += step_now.z;
            }
            if (full_step) {
                s16 life_left = drop->life - 1; drop->life = life_left; if (life_left <= 0) {
                    *(u32 *)&place->w = NO_SPRITE;
                    gush->liveCount--;
                } else {
                    if (gush->collides != 0 && (int)i == 0) {
                        char *grid = Grid_GetHeightAndNormal(sda_m7538, place, &ground_normal, &ground);
                        if (place->y < ground) {
                            pool_place.set(place->x, ground + 0.1f, place->z);
                            BloodPools_Add(sda_m69c0 + 0x198, &pool_place, &ground_normal, ColourOf(sprite));
                            drop->life = 0;
                            StopNeighbours(gush, i);
                        } else {
                            step.set(drop->vx * dt, drop->vy * dt, drop->vz * dt);
                            if (HullSet_Sweep(grid, place, &step, &hit, 1, 0.0f)) {
                                BloodPools_Add(sda_m69c0 + 0x198, &hit, (void *)hit.normal, ColourOf(sprite));
                                drop->life = 0;
                                StopNeighbours(gush, i);
                            }
                        }
                    }
                    {
                        C4 *colour = ColourOf(sprite); colour->a += Bloodgush_GetAlphaStep(drop);
                        {
                            int size_step = Bloodgush_GetSizeStep(drop, gush->life); u32 size = size_step + (*(u32 *)&place->w >> 16);
                            size_quad = size;
                            size_quad = size | (size << 16);
                            place->w = *(f32 *)&size_quad;
                        }
                    }
                }
            }
        }
        i++;
    }

    /* new drops */
    if (gush->delay <= 0) {
        if (full_step) {
            V4 motion;
            if (CharacterIsThere(gush)) {
                Character *character;
                gush->matrix = gush->character->anim.bone_matrices[gush->bone];
                character = gush->character;
                gush->position.x = character->pos.x;
                gush->position.y = character->pos.y;
                gush->position.z = character->pos.z;
                gush->position.w = character->pos.w;
            }
            /* the way the bone is off the middle of the character */
            motion.x = 1.0f;
            motion.y = 1.0f;
            motion.z = 1.0f;
            x = gush->matrix.m[0][3];
            z = gush->matrix.m[2][3];
            y = gush->matrix.m[1][3];
            if (!IsAt(x, y, z, &gush->position)) {
                moved.set(x - gush->position.x, y - gush->position.y, z - gush->position.z);
                V4 *moved_ptr = &moved;
                V4 *unit_ptr = &moved_unit;
                Normalise(unit_ptr, moved_ptr);
                motion.x = unit_ptr->x;
                motion.y = unit_ptr->y;
                motion.z = unit_ptr->z;
            }
            if (gush->emissionStopped == 0) {
                u8 alpha;
                int count = 1;
                float strength, strength_step, burst_done, growth, burst_left;
                s16 life;
                int k;
                /* how many it takes from the last drop to the bone, one size (startSize is in hundredths of a metre; alongMotion: half of it) apart */
                gap_x = 0.0f;
                gap_y = 0.0f;
                gap_z = 0.0f;
                if (gush->lastParticle != -1) {
                    Sprite *last_sprite = gush->particles[gush->lastParticle];
                    float gap = 0.01f * (float)gush->startSize;
                    V4 *last_place = PlaceOf(last_sprite);
                    if (gush->alongMotion != 0) gap *= 0.5f;
                    u8 same_place = 0;
                    if (x == last_place->x && y == last_place->y && z == last_place->z) same_place = 1;
                    if (!same_place) {
                        V4 way(x - last_place->x, y - last_place->y, z - last_place->z);
                        float length = My_sqrtf(way.len2());
                        if (length) {
                            V4 *unit = &way_unit;
                            float scale;
                            *unit = way;
                            scale = 1.0f / Length(unit);
                            unit->x *= scale;
                            unit->y *= scale;
                            unit->z *= scale;
                            {
                                V4 *direction = &way_direction;
                                direction->x = unit->x; direction->y = unit->y; direction->z = unit->z; direction->w = unit->w;
                                gap_x = direction->x * gap;
                                gap_y = direction->y * gap;
                                gap_z = direction->z * gap;
                            }
                            count = Round(length / gap) + 1;
                        }
                        x = last_place->x + gap_x;
                        y = last_place->y + gap_y;
                        z = last_place->z + gap_z;
                    }
                }
                /* strength of the spurt: weaker with every repeat, or up in the first fifth of the burst and then down */
                start_quad = (gush->startSize << 16) | gush->startSize;
                burst_left = (float)(gush->burstLeft - 1) / (float)gush->paramBurstLength;
                burst_done = 1.0f - burst_left;
                strength = 1.0f;
                life = (s16)gush->life;
                if (gush->alongMotion != 0) {
                    if (gush->repeats != 0) strength = 0.75f / (float)gush->repeats * (float)gush->repeatsLeft + 0.25f;
                } else {
                    if (burst_done <= 0.2f) strength = 5.0f * burst_done;
                    else strength = 1.0f - (1.2f * burst_done - 0.2f);
                }
                strength_step = burst_left / (float)count;
                C3 blood = gush->colour;
                growth = ((float)gush->endSize - (float)gush->startSize) / (float)(s16)life;
                C4 picture;
                picture.r = 0; picture.g = 0; picture.b = 0xff; picture.a = 0xff;
                {
                SpriteSheet *sheet = gush->config;
                SpriteSheet_GetFrameRect(sheet, gush->alongMotion ? true : false, &picture);
                fast_growth = 3.0f * growth;
                medium_growth = 1.5f * growth;
                {
                    quick_growth = 2.5f * growth;
                    for (k = 0; k < count; k++) {
                        float own_growth;
                        C3 colour;
                        int full_alpha;
                        Sprite *sprite;
                        V4 *place;
                        Drop *drop;
                        float fade;
                        /* four kinds in turn: darker ones that grow faster in between the plain ones */
                        if (++gush->emitted & 1) {
                            float darker;
                            if (gush->emitted & 2) { own_growth = fast_growth; darker = 0.75f; full_alpha = 0x40; }
                            else { own_growth = medium_growth; darker = 0.3f; full_alpha = 0x60; }
                            colour.r = (u8)(int)(blood.r * darker);
                            colour.g = (u8)(int)(blood.g * darker);
                            colour.b = (u8)(int)(blood.b * darker);
                        } else if (gush->emitted & 2) {
                            own_growth = quick_growth; colour.r = blood.r >> 1; colour.g = blood.g >> 1; colour.b = blood.b >> 1; full_alpha = 0x40;
                        } else {
                            own_growth = growth; colour.r = blood.r; colour.g = blood.g; colour.b = blood.b; full_alpha = 0x80;
                        }
                        full_alpha = (u8)full_alpha >> 1;
                        alpha = full_alpha + (u8)(int)(full_alpha * strength);
                        sprite = SpriteOf(gush, gush->nextParticle);
                        place = PlaceOf(sprite);
                        fade = -(float)alpha / (float)life;
                        if (*(u32 *)&place->w == NO_SPRITE) gush->liveCount++;
                        { Drop *drops = gush->drop; drop = &drops[gush->nextParticle]; }
                        if (gush->alongMotion != 0) {
                            velocity.scaled(motion, gush->vel_y); V4 *velocity_ptr = &velocity; drop->SetSpeed(velocity_ptr->x * strength, velocity_ptr->y * strength, velocity_ptr->z * strength);
                        } else {
                            drop->SetSpeed(gush->vel_x * strength, gush->vel_y * strength, gush->vel_z * strength);
                        }
                        drop->life = life;
                        drop->fade = fade;
                        drop->fadeRest = 0.0f;
                        drop->growth = own_growth;
                        drop->growthRest = 0.0f;
                        place->x = x;
                        place->y = y;
                        place->z = z;
                        place->w = *(f32 *)&start_quad;
                        sprite->SetAngle(Rng_range(&sda_m6630, 0, 0xff));
                        {
                            C4 *sprite_colour = ColourOf(sprite);
                            sprite_colour->r = colour.r;
                            sprite_colour->g = colour.g;
                            sprite_colour->b = colour.b;
                            sprite_colour->a = alpha;
                        }
                        { C4 *pictures = sprite->b->picture; pictures[sprite->i] = picture; }
                        gush->lastParticle = gush->nextParticle;
                        if (++gush->nextParticle >= DROPS) gush->nextParticle = 0;
                        strength -= strength_step;
                        x += gap_x;
                        y += gap_y;
                        z += gap_z;
                    }
                }
                }
                if (--gush->burstLeft <= 0) {
                    if (--gush->repeatsLeft < 0) gush->emissionStopped = 1;
                    else gush->delay = Rng_range(&sda_m6630, gush->minDelay, gush->maxDelay);
                }
            }
        }
    } else if (full_step) {
        if (--gush->delay <= 0) {
            gush->burstLeft = gush->burstLength;
            gush->lastParticle = -1;
        }
    }
    { int busy = 0; if (gush->burstLeft > 0 || gush->liveCount != 0) busy = 1; return busy; }
}
