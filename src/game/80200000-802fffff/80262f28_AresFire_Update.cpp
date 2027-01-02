/* 80262f28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFire_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* One frame of a fire on Ares: puts its points where the weapon, the ring or the bones are now (the sprite effects follow the points), then
   counts the time down and ends the effects. Returns whether it still burns. Sibling of 802746f4.
   DOL evidence: phase is loaded twice in a row (80263360 lfs f0, 80263370 lfs f19), hence the Phase() accessor next to the direct field;
   the direction vectors live in the stack frame and are reloaded, hence the V4 pointers.
   ORIGINAL READS UNSET VALUE: point[].w is stored from a never-written float in all three shapes
   (DOL stfs f21 8026346c, stfs f23 802635c4, stfs f2 8026375c) (fix for PC port: set w). */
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
struct V3 {
    f32 x, y, z;
    V3() {}
    V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
};
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 &operator=(const V3 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        return *this;
    }
};
static inline f32 mag2(V4 *v) { return sq(v->x) + sq(v->y) + sq(v->z); }
static inline f32 mag(V4 *v) { return My_sqrtf(mag2(v)); }
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/ares.h"
#include "match/playing_clip.h"
/* functions of this file on the fire */
struct Fire : AresFire {
    const f32 &Phase() const { return phase; }
};
static inline V3 operator-(const V3 &a, const V3 &b) { return V3(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V3 operator*(const V4 &a, f32 k) { return V3(a.x * k, a.y * k, a.z * k); }
static inline V3 operator*(const M44 &m, const V4 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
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
f32 sda_m7b5c = 2.0f;          /* steps from one bone to the next */
void SpriteEffectsManager_StopEffect(void *, int *, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
f32 Rng_float(Random *);
int Rng_range(Random *, int, int);
double cos(double);
double sin(double);
}
static inline M44 *getm(Skeleton *skeleton, Character *character, int place) {
    u8 index;
    s8 mapped;
    if (skeleton == 0) return &D_8044985c;
    mapped = place;
    index = mapped;
    if (mapped < 0x23) index = skeleton->bone_map[mapped];
    if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    return &character->anim.bone_matrices[index];
}
static inline V3 operator*(const M44 &m, const V3 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
static inline V3 rotY(const V4 &v, f32 a) {
    f32 c = cos(a);
    f32 s = sin(a);
    return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}
/* AresFire::shape */
enum { ALONG_BONES = 0, RING = 1, ALONG_WEAPON = 2 };
enum { POINTS = 32, WEAPON_POINTS = 16, RING_POINTS = 16, RING_BONE = 12, OWN_WEAPON = 0x3c };
#define PI 3.1415927f
extern "C" bool AresFire_Update(Fire *fire, int unused, f32 dt) {
    int *handle;
    int i;
    f32 unset;
    if (fire->fading == 0) {
        switch (fire->shape) {
        /* Along the weapon, from the tip (row 0 of the three points) to the end at the hand (row 2): the points wander to the tip and start again. */
        case ALONG_WEAPON: {
            Character *character = fire->owner;
            Skeleton *skeleton = character->anim.skeleton;
            M44 weapon;
            V4 alongStore, wholeStore;
            V4 *along = &alongStore;
            V4 *whole = &wholeStore;
            int volume;
            u32 i;
            f32 length;
            V4 end;
            f32 step, oldPhase, scale, dx, dy, dz;
            AnimClip *clip = (AnimClip *)skeleton->anim_data[character->anim.clip_id];
            if (clip->meta.impact.type == 1) volume = clip->meta.impact.weapon;
            else volume = OWN_WEAPON;
            if (volume == OWN_WEAPON) {
                WeaponVolume_world_points_single(&character->weapon_kind, &weapon, getm(skeleton, character, D_80351b98[character->weapon_kind]));
            } else {
                WeaponVolume_world_points(&character->weapon_kind, volume, &weapon, getm(skeleton, character, D_80351b98[volume]));
            }
            end.x = weapon.m[2][0];
            end.y = weapon.m[2][1];
            end.z = weapon.m[2][2];
            along->x = weapon.m[0][0] - end.x;
            along->y = weapon.m[0][1] - end.y;
            along->z = weapon.m[0][2] - end.z;
            scale = 1.0f / mag(along);
            along->x *= scale;
            along->y *= scale;
            along->z *= scale;
            dx = along->x;
            dy = along->y;
            dz = along->z;
            whole->x = weapon.m[0][0] - end.x;
            whole->y = weapon.m[0][1] - end.y;
            whole->z = weapon.m[0][2] - end.z;
            length = My_sqrtf(mag2(whole));
            step = (length - 0.125f) / 16.0f;
            oldPhase = fire->Phase();
            fire->phase += dt;
            while (fire->phase > length) fire->phase = 0.0f;
            for (i = 0; i < WEAPON_POINTS; i++) {
                f32 way = (f32)(int)i;
                f32 shift = 0.125f * fire->jitter[i];
                way = shift + step * way;
                f32 moved = way + fire->phase;
                f32 place;
                if (moved > length) {
                    moved -= length;
                    if (way + oldPhase <= length) {     /* it has just passed the tip: a new place beside its old one */
                        f32 jitter = 0.5f * Rng_float(&sda_m6630);
                        if (Rng_range(&sda_m6630, 0, 1)) jitter = -jitter;
                        fire->jitter[i] = jitter;
                    }
                }
                place = 0.125f * fire->jitter[i] + moved;
                f32 qx = dx * place;
                f32 qy = dy * place;
                f32 qz = dz * place;
                V4 point;
                point.x = end.x + qx;
                point.y = end.y + qy;
                point.z = end.z + qz;
                fire->point[i].x = point.x;
                fire->point[i].y = point.y;
                fire->point[i].z = point.z;
                fire->point[i].w = end.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            }
            break;
        }
        /* A ring round the y axis of bone 12 that turns once a second. */
        case RING: {
            u32 i;
            fire->angle += 6.2831855f * dt;
            if (fire->angle > PI) fire->angle -= 6.2831855f;
            for (i = 0; i < RING_POINTS; i++) {
                V4 onRing;
                onRing.x = -D_8044989c[0];
                f32 angle = 0.39269909f /* a sixteenth of a turn */ * (f32)(int)i + fire->angle;
                if (angle > PI) angle -= 6.2831855f;
                onRing.y = D_8044989c[1] * (f32)cos(angle);
                onRing.z = 0.0f;
                fire->point[i] = fire->owner->anim.bone_matrices[RING_BONE] * rotY(onRing, angle);
                fire->point[i].w = onRing.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            }
            break;
        }
        /* On the bones: the first point of each chain, and the middle of every link. */
        case ALONG_BONES: {
            int chain, point;
            BonePoint *points;
            for (chain = 0, point = 0; D_8033e234[chain] != 0; chain++) {
                points = D_8033e234[chain];
                int link;
                for (link = 0; points[link + 1].bone != -1; link++) {
                    M44 *from = &fire->owner->anim.bone_matrices[points[link].bone];
                    M44 *to = &fire->owner->anim.bone_matrices[points[link + 1].bone];
                    V3 place = *from * points[link].offset;
                    V3 goal = *to * points[link + 1].offset;
                    V4 wayStore;
                    V4 *way = &wayStore;
                    way->x = goal.x - place.x;
                    way->y = goal.y - place.y;
                    way->z = goal.z - place.z;
                    V3 step = *way * (1.0f / sda_m7b5c);
                    int i, count;
                    count = 2;
                    if (link != 0) {
                        place.x += step.x;
                        count = 1;
                        place.y += step.y;
                        place.z += step.z;
                    }
                    for (i = 0; i < count; i++) {
                        V4 *out = &fire->point[point++];
                        out->x = place.x;
                        place.x += step.x;
                        out->y = place.y;
                        place.y += step.y;
                        out->z = place.z;
                        place.z += step.z;
                        out->w = unset;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
                    }
                }
            }
            break;
        }
        }
    }
    /* -1: burns until it is stopped */
    if (fire->time_left != -1.0f && fire->time_left > 0.0f) {
        fire->time_left -= dt;
        if (fire->fading == 0 && fire->time_left <= 0.0f) {
            fire->fading = 1;
            for (i = 0; i < POINTS; i++) {
                handle = &((int *)fire->handles)[i];
                if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *handle)) break;
                SpriteEffectsManager_StopEffect(sda_m6a54, handle, 1);
            }
        }
    }
    return fire->fading == 0;
}
