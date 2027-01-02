/* 8027b080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydrafireEffect_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* Same shape as 801c2de4. back / tip / launch / path / pathUnit / launchUnit / launchDirection: the DOL keeps these vectors in memory, w included, although the
   fields are in registers (backStore at 0x8027b2d4, 0x8027b2e0, 0x8027b2ec and never read back; path->w at 0x8027b540). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
/* spark / debris trail emitter update (same TU as exact 8027bcc0 size curve and 8027bea0 gravity+drag):
   moves the live ones of the 80 particles, lets them meet the walls and the ground (surface 10: a fire starts there,
   surface 4: back with a random scatter), ages them, then spawns new ones along the
   path the owner bone moved since the last spawn. Returns true while any particle is alive. */
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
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
static inline int RoundToInt(f32 q) {
    return (q >= 0.0f) ? (int)(0.5f + q) : (int)(q - 0.5f);
}
struct V3 { f32 x, y, z; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V3 &operator*=(f32 k) { x *= k; y *= k; z *= k; return *this; } };
struct V4 { f32 x, y, z, w; V4() {} V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; } };
/* vertex buffer page (16 vertices); the particle's vertex is entry h6 */
struct SpriteRef {
    char *data;
    char p4[2];
    u16 index;
};
enum { UNUSED = 0xffffffff };
struct SpritePoint {
    f32 x, y, z;
    u32 w;      /* packed size from 8027bcc0, UNUSED: no particle here */
};
/* one particle (8027bcc0 / 8027be34 / 8027bea0 take a pointer to it) */
struct Particle {
    V3 vel;
    f32 drag;   /* 8027bea0 multiplies the velocity by it */
    u16 start_size;     /* size at birth */
    u16 end_size;     /* size at death */
    s16 start_life;
    s16 life;
    f32 fade;   /* alpha step per tick */
    f32 alpha_rest;    /* part of the alpha step below one (8027be34) */
};
/* collision result of 80085eb8 */
struct Hit {
    char p0[0x1c];
    int type;   /* kind of surface */
};
/* two kinds of surface, by what happens here (Hit::type) */
enum { SURFACE_BURNS_ON = 10, SURFACE_BOUNCES = 4 };
#define QUARTER_PI 0.7853982f
#define HALF_PI 1.5707964f
/* bone matrix (rotation rows + translation in [r][3]) */
struct BoneMatrix {
    f32 m[3][4];
    f32 pad[4];
};
/* the character, as far as this function needs it */
struct BoneOwner {
    char p0[0x18c];
    BoneMatrix *bones;
};

enum { PARTICLES = 80 };
/* HydrafireEffect of match/hydrafire.h */
struct Emitter {
    int last;       /* slot of the newest particle, -1 = none yet */
    BoneOwner *owner;
    s8 bone;
    char p9;
    u16 gap;        /* spawn spacing (x 0.0075) and birth size */
    u16 end_size;      /* death size */
    char pe[2];
    f32 speed;
    int life;
    f32 drag;
    u8 stop;
    char p1d[0x30 - 0x1d];
    SpriteRef *slot[PARTICLES];
    Particle particle[PARTICLES];
    char pb70[0xba4 - 0xb70];
    int live;
    u32 next;
    char pbac[4];
    void *sheet;
    Particle *Parts() { return particle; }
};
extern char *sda_m7538;     /* collision grid */
f32 sda_m7b2c = 0.25f;       /* part of the speed left on SURFACE_BURNS_ON */
f32 sda_m7b28 = 0.25f;       /* the same on SURFACE_BOUNCES */
extern char sda_m6630[8];   /* random generator (small-data object: r13-relative) */
extern char *sda_m69c0;     /* world */
extern "C" {
u8 HullSet_Sweep(char *cell, V4 *from, V4 *delta, Hit *hit, int mode, f32 r);
int WorldFires_Start(char *w, V4 *pos, int n, void *f, f32 a, f32 b);
f32 Rng_float(char *rng);       /* random 0..1 */
u32 Rng_range(char *rng, int lo, int hi);
double cos(double);
double sin(double);
void SpriteSheet_GetFrameRect(void *sheet, u32 f, u8 *uv);
}
void HydrafireParticle_ApplyLiftAndDrag(f32 *v);
extern "C" u8 HydrafireParticle_StepAlpha(Particle *p);
extern "C" u32 HydrafireParticle_GetSize(Particle *p, u32 i);
struct SpritePage { SpritePoint v[16]; u32 uv[16]; u8 col[16][4]; u8 x180[16]; u8 *flags() { return x180; } };
static inline SpritePoint *vert(SpriteRef *sprite) { return (SpritePoint *)(sprite->data + (sprite->index << 4)); }
/* normalise in place */
static inline void unit(V4 *v) {
    f32 inv = 1.0f / My_sqrtf((f32)(v->x * v->x) + (f32)(v->y * v->y) + (f32)(v->z * v->z));
    v->x *= inv;
    v->y *= inv;
    v->z *= inv;
}
static inline void SetXYZ(V4 *d, f32 x, f32 y, f32 z) { d->x = x; d->y = y; d->z = z; }
static inline V3 operator*(const V4 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
static inline SpritePoint *at(SpriteRef *sprite) { SpritePoint *place = (SpritePoint *)sprite->data; place += sprite->index; return place; }
static inline void setCol(SpriteRef *sprite, const u8 *colour) {
    u8 *colours = (u8 *)sprite->data + (sprite->index << 2);
    colours[0x140] = colour[0];
    colours[0x141] = colour[1];
    colours[0x142] = colour[2];
    colours[0x143] = colour[3];
}
static inline void setPos(SpriteRef *sprite, f32 px, f32 py, f32 pz) { SpritePoint *place = vert(sprite); place->x = px; place->y = py; place->z = pz; }
static inline void setUV(SpriteRef *sprite, const u32 *uv) { *(f32 *)&vert(sprite)->w = *(const f32 *)uv; }
static inline void setFlag(SpriteRef *sprite, u8 flag) { ((SpritePage *)sprite->data)->flags()[sprite->index] = flag; }
static inline u32 *uvs(SpriteRef *sprite) { return &((u32 *)((SpritePage *)sprite->data)->uv)[sprite->index]; }
static inline V3 operator*(const V3 &v, f32 k) { return V3(v.x * k, v.y * k, v.z * k); }
static inline V3 neg(const V3 &v) { return V3(-v.x, -v.y, -v.z); }
static inline void moveBy(SpritePoint *v, const V3 &d) { v->x += d.x; v->y += d.y; v->z += d.z; }
/* cosine and sine of one random turn */
static inline void cosSin(f32 a, f32 *c, f32 *s) { *c = cos(a); *s = sin(a); }
static inline void Kill(Emitter *emitter, SpritePoint *place) {
    place->w = UNUSED;
    emitter->live--;
}
extern "C" u8 HydrafireEffect_Update(Emitter *emitter, f32 dt, u8 tick) {
    SpriteRef *sprite; SpritePoint *place; Particle *particle;
    int left = emitter->live;
    u32 i;
    Hit hit;
    V4 old, now, way, backStore, pathCopy, launchCopy, launchStore, tipStore, pathStore, launchUnitStore;
    u32 size;
    V4 *back = &backStore, *tip = &tipStore, *launch = &launchStore;
    V4 *path = &pathStore, *pathUnit = &pathCopy, *launchUnit = &launchUnitStore, *launchDirection = &launchCopy;
    for (i = 0; i < PARTICLES && left != 0; i++) {
        sprite = emitter->slot[i];
        place = (SpritePoint *)(sprite->data + (sprite->index << 4));
        if (place->w != UNUSED) {
            left--;
            particle = emitter->Parts() + i;
            V3 velocity = particle->vel;
            old = *(V4 *)place;
            moveBy(place, velocity * dt);
            /* The world is tested only for particles that do not move towards +z (the DOL really tests vel.z). For "falling" it would have to be y:
               probably a slip, and fire blown towards +z goes through walls. */
            if (!(velocity.z > 0.0f)) {
                now = *(V4 *)place; way.x = now.x - old.x; way.y = now.y - old.y; way.z = now.z - old.z;
                if (HullSet_Sweep(sda_m7538 + ((u32)(int)(320.0f + old.x) >> 4) * 0x2a80 +
                                    ((u32)(int)(320.0f + old.z) >> 4) * 0x110,
                                &old, &way, &hit, 2, 0.0f)) {
                    if (hit.type == SURFACE_BURNS_ON) {
                        /* goes on, upwards and slower, and leaves a fire where it touched */
                        f32 damping;
                        if (velocity.y < 0.0f) velocity.y = -velocity.y;
                        damping = sda_m7b2c;
                        velocity *= damping;
                        particle->vel = velocity;
                        WorldFires_Start(sda_m69c0 + 0x188, &now, 4, 0, 1.0f, 0.0f);
                    } else if (hit.type == SURFACE_BOUNCES) {
                        /* back where it came from: reverse, then scatter by two random turns of +-45 degrees */
                        f32 damping = sda_m7b28;
                        backStore = neg(velocity);
                        V3 bounced = backStore * damping;
                        f32 cos1, sin1, cos2, sin2, turned;
                        cosSin(HALF_PI * Rng_float(sda_m6630) + -QUARTER_PI, &cos1, &sin1);
                        turned = bounced.x * -sin1 + bounced.z * cos1;
                        cosSin(HALF_PI * Rng_float(sda_m6630) + -QUARTER_PI, &cos2, &sin2);
                        f32 y = bounced.y;
                        bounced.y = y * cos2 - turned * sin2;
                        turned = y * sin2 + turned * cos2;
                        particle->vel.x = bounced.x * cos1 + bounced.z * sin1;
                        particle->vel.y = bounced.y;
                        particle->vel.z = turned;
                    }
                }
            }
            /* one step of its life; of the particles with an odd number and every other pair the big ones go early */
            if (tick) {
                if (--particle->life <= 0) {
                    Kill(emitter, place);
                } else {
                    u8 *colour;
                    HydrafireParticle_ApplyLiftAndDrag(&particle->vel.x);
                    colour = (u8 *)sprite->data + (sprite->index << 2);
                    colour[0x143] += HydrafireParticle_StepAlpha(particle);
                    size = HydrafireParticle_GetSize(particle, i);
                    if ((i & 1) && (size & 0xffff) > particle->end_size) {
                        Kill(emitter, place);
                    } else if ((i & 2) && (size & 0xffff) > particle->start_size + ((particle->end_size - particle->start_size) >> 1)) {
                        Kill(emitter, place);
                    } else {
                        *(f32 *)&place->w = *(f32 *)&size;
                    }
                }
            }
        }
    }
    if (tick && !emitter->stop) {
        BoneOwner *owner = emitter->owner;
        int count = 1;
        BoneMatrix *bone = &owner->bones[emitter->bone];
        V3 place, step;
        place = V3(bone->m[0][3], bone->m[1][3], bone->m[2][3]);
        SpriteRef *sprite;
        int n;
        if (emitter->last != -1) {
            /* fill the gap since the last spawn with particles, one every `spacing` units */
            SpritePoint *newest = at(emitter->slot[emitter->last]);
            V4 fromNewest(place.x - newest->x, place.y - newest->y, place.z - newest->z);
            f32 spacing = 0.0075f * (f32)emitter->gap;
            *path = fromNewest;    /* ORIGINAL READS UNSET VALUE: fromNewest.w (stfs f25 at 0x8027b540, f25 never written) (fix for PC port) */
            unit(path);
            *pathUnit = *path;
            step = *pathUnit * spacing;
            count = RoundToInt(My_sqrtf(fromNewest.x * fromNewest.x + fromNewest.y * fromNewest.y + fromNewest.z * fromNewest.z) / spacing);
            place.x = newest->x - step.x;
            place.y = newest->y - step.y;
            place.z = newest->z - step.z;
        }
        V4 up;      /* launch axis in bone space */
        up.x = 0.0f;
        up.y = 1.0f;
        up.z = 0.05f;
        for (n = 0; n < count; n++) {
            u32 random = Rng_range(sda_m6630, 0, 0xff);    /* one of two pictures, 0 or 2 */
            u32 picture;
            sprite = emitter->slot[emitter->next];
            u32 slot;
            s16 life;
            f32 fade;
            Particle *newParticle;
            if (vert(sprite)->w == UNUSED) emitter->live++;
            picture = random & 2;
            u8 colour[4] = {0x80, 0x64, 0x64, 0x64};
            if (emitter->next & 1) {
                colour[0] >>= 1;
                colour[1] >>= 1;
                colour[2] >>= 1;
                colour[3] >>= 1;
            } else if (emitter->next & 2) {
                colour[3] >>= 1;
                colour[2] >>= 1;
            }
            {
                f32 factor = 0.25f * Rng_float(sda_m6630) + 0.75f;
                slot = emitter->next;
                life = (int)((f32)emitter->life * factor);
            }
            if (slot & 3) life >>= 1;
            fade = -(f32)colour[3] / (f32)(life >> 1);
            Particle *particle = emitter->Parts() + slot;
            bone = &owner->bones[emitter->bone];
            /* launch direction = bone axis (0, 1, 0.05) */
            V3 origin(bone->m[0][3], bone->m[1][3], bone->m[2][3]);
            SetXYZ(tip, origin.x + (up.z * bone->m[0][2] + (up.x * bone->m[0][0] + up.y * bone->m[0][1])), origin.y + (up.z * bone->m[1][2] + (up.x * bone->m[1][0] + up.y * bone->m[1][1])), origin.z + (up.z * bone->m[2][2] + (up.x * bone->m[2][0] + up.y * bone->m[2][1])));
            launch->x = tip->x - origin.x;
            launch->y = tip->y - origin.y;
            launch->z = tip->z - origin.z;
            *launchUnit = *launch;    /* ORIGINAL READS UNSET VALUE: launch->w (lfs f4,0x5c(r1) at 0x8027b8fc, slot never written) (fix for PC port) */
            unit(launchUnit);
            *launchDirection = *launchUnit;
            newParticle = emitter->Parts() + emitter->next;
            particle->vel = *launchDirection * emitter->speed;
            particle->start_life = life;
            particle->life = life;
            particle->fade = fade;
            particle->alpha_rest = 0.0f;
            particle->drag = emitter->drag;
            { u16 sizeAtDeath = emitter->end_size; particle->start_size = emitter->gap;
            particle->end_size = sizeAtDeath; }
            u32 size = HydrafireParticle_GetSize(newParticle, emitter->next);
            setCol(sprite, colour);
            setPos(sprite, place.x, place.y, place.z);
            setUV(sprite, &size);
            setFlag(sprite, 0);
            SpriteSheet_GetFrameRect(emitter->sheet, picture, (u8 *)uvs(sprite));
            emitter->last = emitter->next;
            if (++emitter->next >= PARTICLES) emitter->next = 0;
            place.x += step.x;
            place.y += step.y;
            place.z += step.z;
        }
    }
    return emitter->live != 0;
}
