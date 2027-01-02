/* 8026238c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFire_Start; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* AresFire_Start: written from the Xbox twin 0x14af50.. (body to 0x14b58a; found by its 0.125 / 0.0625 constants).
 * Xbox vector calls used here as methods: V4(x,y,z) 0x1ad190, operator= 0x1ad6f0, operator+ 0x1ad720, operator- 0x1ad760,
 * operator* 0x1ad7a0, operator/ 0x1ad7e0, operator+= 0x1ad260, Normalise (in place, returns itself) 0x1ad8b0,
 * Length 0x1ad980, RotY 0x1ada20.
 * ORIGINAL READS UNSET VALUE: the V4 constructors leave .w unset, so point[i].w gets a never-written register in all three
 * cases (DOL stfs f25 / f27 / f25 at +0xc) (fix for PC port).
 * The handle array is read as ((int *)s->handles)[i] like the clean exact neighbour AresFires_Remove. */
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

static inline f32 sq(f32 a) { return a * a; }
extern "C" {
double cos(double);
double sin(double);
}
static inline f32 cosf(f32 x) { return cos(x); }
static inline f32 sinf(f32 x) { return sin(x); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
    V4 &operator+=(const V4 &o) { x += o.x; y += o.y; z += o.z; return *this; }
    V4 operator/(f32 d) const { f32 k = 1.0f / d; return V4(x * k, y * k, z * k); }
    void RotY(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        f32 nx = x * c + z * s;
        z = x * -s + z * c;
        x = nx;
    }
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(*this, o); }
    V4(const V4 &a, const V4 &o) { x = a.x - o.x; y = a.y - o.y; z = a.z - o.z; }
    V4 operator*(f32 k) const { return V4(x * k, y * k, z * k); }
    f32 Length() const { return My_sqrtf(sq(x) + sq(y) + sq(z)); }
    V4 &Normalise() { f32 k = 1.0f / Length(); x *= k; y *= k; z *= k; return *this; }
};
#define SHARED_OWN_V4
#include "match/ares.h"
#include "match/playing_clip.h"
/* a row of the matrix as a vector */
struct Rows : M44 {
    const V4 &Row(int i) const { return *(const V4 *)m[i]; }
};
static inline V4 operator*(const M44 &m, const V4 &v) {
    return V4(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
/* a bone and the way from it; a chain of them ends with bone -1 */
typedef struct { int bone; V4 offset; } BonePoint;
typedef struct { int x; } Random;
extern "C" {
extern M44 D_8044985c;         /* the matrix without a skeleton */
extern f32 D_8044989c[];       /* the ring: how wide, and how far up and down */
extern int D_80351b98[];       /* the place of the body that holds each weapon volume (800591c0) */
extern BonePoint *D_8033e234[];       /* arms and shoulders, one leg, the other leg (80263aa8) */
extern void *sda_m6a54;
extern Random sda_m6630;
f32 sda_m7b60 = 2.0f;          /* steps from one bone to the next */
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
void SpriteEffectsManager_ClearHandle(void *, int *);
int SpriteEffectsManager_StartAresFire(void *, int, V4 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
f32 Rng_float(Random *);
int Rng_range(Random *, int, int);
}
static inline M44 *getm(Character *character, int place) {
    u8 index;
    s8 mapped;
    if (character->anim.skeleton == 0) return &D_8044985c;
    mapped = place;
    index = mapped;
    if (mapped < 0x23) index = character->anim.skeleton->bone_map[mapped];
    if (index >= character->anim.skeleton->bone_count) index = character->anim.skeleton->bone_map[0];
    return &character->anim.bone_matrices[index];
}
/* AresFire::shape */
enum { ALONG_BONES = 0, RING = 1, ALONG_WEAPON = 2 };
enum { POINTS = 32, WEAPON_POINTS = 16, RING_POINTS = 16, RING_BONE = 12, OWN_WEAPON = 0x3c, SPRITES = 0x200, BONE_POINTS = 12 };
#define PI 3.1415927f
/* the three points of the weapon in the world: of the weapon the clip strikes with, or the one in the hand */
static inline void WeaponPoints(Character *character, M44 *weapon) {
    int volume;
    AnimClip *clip = PLAYING_CLIP(character);
    if (clip->meta.impact.type == 1) volume = clip->meta.impact.weapon; else volume = OWN_WEAPON;
    if (volume == OWN_WEAPON) WeaponVolume_world_points_single(&character->weapon_kind, weapon, getm(character, D_80351b98[character->weapon_kind]));
    else WeaponVolume_world_points(&character->weapon_kind, volume, weapon, getm(character, D_80351b98[volume]));
}
/* Starts a fire on Ares: finds the points for the shape and starts a sprite effect on each. 80262f28 moves them afterwards. */
extern "C" u8 AresFire_Start(AresFire *fire, int shape, Character *owner, f32 time) {
    u32 i;
    int n;
    fire->owner = owner;
    fire->shape = shape;
    fire->time_left = time;
    fire->fading = 0;
    /* nothing is left of an earlier fire */
    for (n = 0; n < SPRITES; n++) {
        fire->sprites[n].life = 0;
    }
    for (n = 0; n < POINTS; n++) {
        fire->point[n].x = 0.0f;
        fire->point[n].y = 0.0f;
        fire->point[n].z = 0.0f;
        fire->point[n].w = time;
    }
    for (n = 0; n < POINTS; n++) {
        SpriteEffectsManager_ClearHandle(sda_m6a54, (int *)fire->handles + n);
    }
    switch (fire->shape) {
    /* along the weapon, from the end at the hand to the tip */
    case ALONG_WEAPON:
        {
            Rows weapon;
            WeaponPoints(fire->owner, &weapon);
            V4 end = weapon.Row(2);
            V4 along = (weapon.Row(0) - end).Normalise();
            f32 step = ((weapon.Row(0) - end).Length() - 0.125f) / 16.0f;
            for (i = 0; i < WEAPON_POINTS; i++) {
                fire->point[i] = end + along * (fire->phase + step * (f32)(int)i);
                fire->handles[i] = SpriteEffectsManager_StartAresFire(sda_m6a54, ALONG_WEAPON, &fire->point[i]);
            }
            fire->phase = 0.0f;
            for (i = 0; i < WEAPON_POINTS; i++) {
                f32 jitter = 0.5f * Rng_float(&sda_m6630);
                if (Rng_range(&sda_m6630, 0, 1)) jitter = -jitter;
                fire->jitter[i] = jitter;
            }
            break;
        }

    /* a ring round the y axis of bone 12 */
    case RING:
        for (i = 0; i < RING_POINTS; i++) {
            V4 onRing;
            onRing.x = -D_8044989c[0];
            onRing.y = 0.0f;
            onRing.z = 0.0f;
            f32 angle = -PI + 0.39269909f /* a sixteenth of a turn */ * (f32)(int)i;
            onRing.y = D_8044989c[1] * (f32)cos(angle);
            onRing.RotY(angle);
            fire->point[i] = fire->owner->anim.bone_matrices[RING_BONE] * onRing;
            fire->handles[i] = SpriteEffectsManager_StartAresFire(sda_m6a54, RING, &fire->point[i]);
        }
        fire->angle = -PI;
        break;
    /* on the bones: the first point of each chain, and the middle of every link */
    case ALONG_BONES:
        {
            int chain, points;
            for (chain = 0, points = 0; D_8033e234[chain] != 0; chain++) {
                BonePoint *bones = D_8033e234[chain];
                for (int link = 0; bones[link + 1].bone != -1; link++) {
                    V4 place = fire->owner->anim.bone_matrices[bones[link].bone] * bones[link].offset;
                    V4 goal = fire->owner->anim.bone_matrices[bones[link + 1].bone] * bones[link + 1].offset;
                    V4 step = (goal - place) / sda_m7b60;
                    int count = 2;
                    if (link != 0) {
                        place += step;
                        count = 1;
                    }
                    for (int n = 0; n < count; n++) {
                        fire->point[points++] = place;
                        place += step;
                    }
                }
            }
            for (int n = 0; n < BONE_POINTS; n++) {
                fire->handles[n] = SpriteEffectsManager_StartAresFire(sda_m6a54, ALONG_BONES, &fire->point[n]);
            }
            break;
        }
    }


    for (fire->handle_count = 0; SpriteEffectsManager_IsValidHandle(sda_m6a54, ((int *)fire->handles)[fire->handle_count]); fire->handle_count++) {
    }
    return SpriteEffectsManager_IsValidHandle(sda_m6a54, fire->handles[0]);
}
