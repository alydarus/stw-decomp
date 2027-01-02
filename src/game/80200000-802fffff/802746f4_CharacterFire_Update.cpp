/* 802746f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CharacterFire_Update; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* One frame of the fire on a character: puts its points where the weapon, the ring or the bones are now (the sprite effects follow the
   points), then counts the time down and ends the effects. Returns 0 when the fire is over. Sibling of 80262f28 (Ares).
   DOL evidence: phase is loaded twice in a row before the += (80274b24 lfs f0, 80274b30 lfs f19), hence the Phase() accessor next
   to the direct field; the direction vectors live in the stack frame and are reloaded, hence the V4 pointers.
   ORIGINAL READS UNSET VALUE: point[].w is stored from a never-written float in every shape (DOL stfs f21 80274c28,
   f23 80274d74, f4 80274fa8, f8 802750f8, f9 80275238) (fix for PC port: set w). */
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
    V4 &operator=(const V3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
#define SHARED_OWN_V3
#define SHARED_OWN_V4
#include "match/character_fire.h"
#include "match/playing_clip.h"
static inline f32 mag2(const V4 *v) { return sq(v->x) + sq(v->y) + sq(v->z); }
static inline f32 mag(const V4 *v) { return My_sqrtf(mag2(v)); }
static inline V3 operator*(const M44 &m, const V3 &v) {
    return V3(v.x * m.m[0][0] + v.y * m.m[0][1] + v.z * m.m[0][2] + m.m[0][3],
              v.x * m.m[1][0] + v.y * m.m[1][1] + v.z * m.m[1][2] + m.m[1][3],
              v.x * m.m[2][0] + v.y * m.m[2][1] + v.z * m.m[2][2] + m.m[2][3]);
}
static inline V3 operator/(const V4 &a, f32 d) { f32 k = 1.0f / d; return V3(a.x * k, a.y * k, a.z * k); }
/* a point of the fire: a bone and the way from it; a chain of them ends with bone -1 */
struct BonePoint { V3 offset; int bone; };
/* chains of bones that burn together: from one point of a chain to the next the fire goes in `steps` steps (constructor 802766a0, tables 80275820) */
struct BoneSet { int steps; int points; int chains; BonePoint **lists; };
/* functions of this file on the fire */
struct Fire : CharacterFire {
    const f32 &Phase() const { return phase; }
};
struct Random { int x; };
/* TU .bss objects, addressed from one base (DOL 0x804535d8): matrix without a skeleton +0xc, ring +0x4c, the set of mode 10 +0x4cc */
#ifdef __MWERKS__    /* one base register needs the definitions in this file too; any other compiler uses the objects of 80275820, which constructs them */
static char s_pad[0xc];
static M44 D_804535e4;
static f32 D_80453624[4];
static char s_mid[0x4cc - 0x5c];
static int D_80453aa4[4];
#else
extern M44 D_804535e4;
extern f32 D_80453624[4];
extern int D_80453aa4[4];
#endif
extern "C" {
extern int D_80351b98[];        /* the place of the body that holds each weapon volume (800591c0) */
extern BoneSet *D_8033f6dc[];        /* the sets of modes 0 to 5 */
extern BonePoint *sda_m7b38[2];       /* the chains of mode 10: one, with two points near bone 12 */
extern void *sda_m6a54;
extern Random sda_m6630;
void SpriteEffectsManager_StopEffect(void *, int *, int);
void WeaponVolume_world_points_single(int *, M44 *, M44 *);
void WeaponVolume_world_points(int *, int, M44 *, M44 *);
u8 SpriteEffectsManager_IsValidHandle(void *, int);
f32 Rng_float(Random *);
int Rng_range(Random *, int, int);
double cos(double);
double sin(double);
}
static inline u8 bone(Skeleton *skeleton, int place) {
    u8 index;
    s8 mapped;
    if (skeleton == 0) return 0;
    mapped = place;
    index = mapped;
    if (mapped < 0x23) index = skeleton->bone_map[mapped];
    if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    return index;
}
static inline M44 *bonem(Skeleton *skeleton, Character *character, int place) {
    u8 index;
    s8 mapped;
    if (skeleton == 0) return &D_804535e4;
    mapped = place;
    index = mapped;
    if (mapped < 0x23) index = skeleton->bone_map[mapped];
    if (index >= skeleton->bone_count) index = skeleton->bone_map[0];
    return &character->anim.bone_matrices[index];
}
static inline V3 rotY(const V4 &v, f32 a) {
    f32 c = cos(a);
    f32 s = sin(a);
    return V3(v.x * c + v.z * s, v.y, v.x * -s + v.z * c);
}
static inline V4 trans(const M44 *m) { return V4(m->m[0][3], m->m[1][3], m->m[2][3]); }
static inline V3 pos(const M44 *m) { return V3(m->m[0][3], m->m[1][3], m->m[2][3]); }
static inline M44 *boneMtx(Character *character, const BonePoint *point) { M44 *matrices = character->anim.bone_matrices; return &matrices[(s8)bone(character->anim.skeleton, point->bone)]; }
/* CharacterFire::mode. 0 to 5 are sets of bones; what the numbers look like: the callers of CharacterFires_Start */
enum { RING_A = 6, WEAPON_A = 7, RING_B = 8, WEAPON_B = 9, FIRE_ARROW = 10 };
enum { POINTS = 32, WEAPON_POINTS = 8, RING_POINTS = 16, RING_BONE = 12, OWN_WEAPON = 0x3c, FIRE_ENDED = 2 };
#define PI 3.1415927f
#define TWO_PI 6.2831855f
extern "C" int CharacterFire_Update(Fire *fire, int unused, f32 dt) {
    int *handle;
    int i;
    BonePoint *next;
    int nextBone;
    BonePoint *from;
    f32 unset;
    switch (fire->mode) {
    /* Along the weapon, from the tip (row 0 of the three points) to the end at the hand (row 2): the points wander to the tip and start again. */
    case WEAPON_A:
    case WEAPON_B: {
        Character *character = fire->u.owner;
        Skeleton *skeleton = character->anim.skeleton;
        AnimClip *clip = (AnimClip *)skeleton->anim_data[character->anim.clip_id];
        M44 weapon;
        V4 alongStore, wholeStore;
        int volume;
        unsigned i;
        f32 length;
        V4 end;
        f32 step, oldPhase, scale, dx, dy, dz;
        V4 *along = &alongStore, *whole = &wholeStore;
        if (clip->meta.impact.type == 1) volume = clip->meta.impact.weapon; else volume = OWN_WEAPON;
        if (volume == OWN_WEAPON) WeaponVolume_world_points_single(&character->weapon_kind, &weapon, bonem(skeleton, character, D_80351b98[character->weapon_kind]));
        else WeaponVolume_world_points(&character->weapon_kind, volume, &weapon, bonem(skeleton, character, D_80351b98[volume]));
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
        step = (length - 0.15f) / 8.0f;
        oldPhase = fire->Phase();
        fire->phase += dt * 2.0f;
        if (fire->phase > length) fire->phase = 0.0f;
        for (i = 0; i < WEAPON_POINTS; i++) {
            f32 way = (f32)(int)i;
            f32 shift = 0.15f * fire->jitter[i];
            way = shift + step * way;
            f32 moved = way + fire->phase;
            f32 place;
            if (moved > length) {
                moved -= length;
                if (way + oldPhase <= length) {      /* it has just passed the tip: a new place beside its old one */
                    f32 jitter = Rng_float(&sda_m6630) * 0.5f;
                    if (Rng_range(&sda_m6630, 0, 1)) jitter = -jitter;
                    fire->jitter[i] = jitter;
                }
            }
            place = 0.15f * fire->jitter[i] + moved;
            {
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
        }
        break;
    }
    /* A ring that turns twice a second, round the y axis of bone 12: tilted, 0.69 wide (D_80453624). */
    case RING_A:
    case RING_B: {
        unsigned i;
        fire->angle += 12.566371f * dt;
        if (fire->angle > PI) fire->angle -= TWO_PI;
        for (i = 0; i < RING_POINTS; i++) {
            V4 onRing;
            onRing.x = -D_80453624[0];
            f32 angle = 0.39269909f /* a sixteenth of a turn */ * (f32)(int)i + fire->angle;
            if (angle > TWO_PI) angle -= TWO_PI;
            onRing.y = D_80453624[1] * (f32)cos(angle);
            onRing.z = 0.0f;
            fire->point[i] = fire->u.owner->anim.bone_matrices[RING_BONE] * rotY(onRing, angle);
            fire->point[i].w = onRing.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
        }
        break;
    }
    /* Along chains of points. The DOL counts from point[0] again for every link (80274fa8), 802738f0 goes on counting; with the one link of the
       table there is no difference. */
    case FIRE_ARROW: {
        BonePoint *to;
        M44 *matrices;
        Skeleton *skeleton;
        int steps;
        int link;
        int chain;
        BonePoint *points;
        steps = D_80453aa4[0];
        for (chain = 0; sda_m7b38[chain] != 0; chain++) {
            points = sda_m7b38[chain];
            for (link = 0; (nextBone = (to = &points[link + 1])->bone) != -1; link++) {
                from = &points[link];
                skeleton = fire->u.owner->anim.skeleton;
                matrices = fire->u.owner->anim.bone_matrices;
                V3 place = matrices[(s8)bone(skeleton, from->bone)] * from->offset;
                V3 goal = matrices[(s8)bone(skeleton, nextBone)] * to->offset;
                V4 wayStore;
                V4 *way = &wayStore;
                way->x = goal.x - place.x;
                way->y = goal.y - place.y;
                way->z = goal.z - place.z;
                V3 step = *way / (f32)steps;
                int count = steps;
                int i;
                if (link != 0) {
                    place.x += step.x;
                    place.y += step.y;
                    place.z += step.z;
                    count -= 1;
                }
                for (i = 0; i < count; i++) {
                    fire->point[i].x = place.x;
                    place.x += step.x;
                    fire->point[i].y = place.y;
                    place.y += step.y;
                    fire->point[i].z = place.z;
                    place.z += step.z;
                    fire->point[i].w = unset;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
                }
            }
        }
        break;
    }
    /* The bones of a set, chain after chain. `measured` is not reset at the end of a chain: when a chain of two points follows another one of two
       points, its first bone is skipped and the last bone of the chain before gets a second flame. In the tables of 80275820 that happens in the
       set of mode 0, the plain fire on a burning man: bone 13 stays without a flame and bone 2 has two. */
    default: {
        Skeleton *skeleton;
        M44 *matrices;
        int measured;
        BoneSet *set;
        int steps;
        BonePoint *points;
        int link;
        int step;
        int chain;
        int count;
        set = D_8033f6dc[fire->mode];
        steps = set->steps;
        count = set->points * steps - set->chains * (steps - 1);
        V4 place;
        V3 stepWay;
        if (count > POINTS) count = POINTS;
        measured = -1;
        chain = 0;
        link = 0;
        points = set->lists[0];
        step = 0;
        for (int i = 0; i < count; i++) {
            if (measured != link) {
                if ((next = &points[link + 1])->bone == -1) {
                    M44 *last = boneMtx(fire->u.owner, &points[link]);
                    points = set->lists[++chain];
                    place = trans(last);
                    link = 0;
                    fire->point[i].x = place.x;
                    fire->point[i].y = place.y;
                    fire->point[i].z = place.z;
                    fire->point[i].w = place.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
                    continue;
                } else {
                    skeleton = fire->u.owner->anim.skeleton;
                    matrices = fire->u.owner->anim.bone_matrices;
                    M44 *from = &matrices[(s8)bone(skeleton, points[link].bone)];
                    M44 *to;
                    f32 stepsFloat;
                    V4 wayStore;
                    V4 goalStore;
                    V4 *goal = &goalStore, *way = &wayStore;
                    place = trans(from);
                    stepsFloat = (f32)steps;
                    to = &matrices[(s8)bone(skeleton, next->bone)];
                    *goal = pos(to);
                    way->x = goal->x - place.x;
                    way->y = goal->y - place.y;
                    way->z = goal->z - place.z;
                    stepWay = *way / stepsFloat;
                    measured = link;
                }
            }
            fire->point[i].x = place.x;
            fire->point[i].y = place.y;
            fire->point[i].z = place.z;
            fire->point[i].w = place.w;   /* ORIGINAL READS UNSET VALUE: w never set (fix for PC port) */
            if (++step >= steps) {
                step = 0;
                link++;
            } else {
                place.x += stepWay.x;
                place.y += stepWay.y;
                place.z += stepWay.z;
            }
        }
        break;
    }
    }
    /* -1: burns until it is stopped */
    if (-1.0f != fire->time_left && fire->time_left > 0.0f) {
        fire->time_left -= dt;
        if (fire->time_left <= 0.0f) {
            for (i = 0; i < POINTS; i++) {
                handle = &((int *)fire->handles)[i];
                if (!SpriteEffectsManager_IsValidHandle(sda_m6a54, *handle)) break;
                SpriteEffectsManager_StopEffect(sda_m6a54, handle, 1);
            }
            fire->u.state = FIRE_ENDED;
            return 0;
        }
    }
    return 1;
}
