/* Acta3_HydraBreath_Update @ 801551b8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewrite of a tricked match. Per-frame step of an object that follows a character (sda_m7708): while not done it
 * eases its position towards a height of -2, a depth 28 in front of the character and its own x at the start (+0x20), then starts
 * or stops an effect handle between the current animation's two phase frames (bytes +0x32/+0x33 of the phase entry,
 * in 1/20 s); once the delay has run out and the character is free (not flagged 0x10 at +0x5d0, +0x34c not 2 or 3)
 * it tests the handle against the matrices of bones 5 and 6 and calls fn_801bda40.
 * The three easing constants are guarded statics (r13 guards); the bone matrix lookup reads the skeleton and the
 * matrix array before the bone index is checked, as the shared getm pattern does. dz, dx and dy are declared in the
 * order of their stack slots. The height step is computed into a local before it is scaled by dt.
 * GC 8015524c/c4 and 80155310 put dy/dz/dx at sp+8/+0x10/+0xc; 8015527c/80 multiply the step before fmadds.
 * GC 80279b00/48/4c/50 use the character pointer and signed bone index. The pool uses +0/+4/+8/+0xc (80279bf4).
 * The two bone points leave w unwritten (80155500..08, 8015557c..84). The distance tests at 800e4be0 and 801c1b88 read xyz.
 * The wrapper at 8027988c forwards the radius in f1 and the point through r5 to slot +0x24; Xbox ea671 tests al.
 * Names describe the code; unknown fields are named by offset. */
/* Update: slot +0xc of the activity vtable 0x80323998. The constructor 0x80154fa8 installs that vtable and stores the activity id 0xa3 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"



struct Skeleton {
    u8 pad0[4];
    s32 n_bones;
    u8 pad8[4];
    AnimClip *anim_data[(0x624 - 0xc) / 4];
    u8 bone_of[0x20];
};

static inline s32 bone_index(const Skeleton *s, s32 c)
{
    s32 k;
    if (s == 0) k = 0;
    else {
        k = s->bone_of[c];
        if (k >= s->n_bones) k = s->bone_of[0];
    }
    return (s8)k;
}

/* functions of this file on the shared Character */
struct Chr : Character {
    M44 *mat(s32 c)
    {
        Skeleton *s = anim.skeleton;
        M44 *b = anim.bone_matrices;
        return &b[bone_index(s, c)];
    }
    u8 busy() const
    {
        u8 r = 0;
        if ((WHOLE_BYTE(flags5d0) >> 4) & 1 || health.mode == 2 || health.mode == 3) r = 1;
        return r;
    }
};


struct EffectEntry {
    u8 data[16];
};
struct EffectPool {
    s32 capacity, count;
    EffectEntry *entries;
    EffectEntry **items;
};

struct Mgr {
    u8 pad0[0x158];
    EffectPool pool;
};

struct Clock { f32 now, dt, x8; };

extern Character *sda_m7708;
extern Mgr *sda_m69c0;
extern Clock D_80360434;
extern char D_803af484[];
extern char D_803c8678[];
struct Acta3_HydraBreath;
extern "C" {
f32 fabsf_ptr(f32 *);
f32 SetMoveGoal__8ActivityFRC4Vec4(Acta3_HydraBreath *, V4 *);
s32 Hydrafires_Start(EffectPool *, Character *, s8);
void Hydrafires_Stop(EffectPool *, s32 *);
void SoundEvents_PlayOnCharacter(void *, s32, Character *);
u8 Hydrafire_IsPointInside(EffectEntry *, V4 *, f32); /* result tested and 0.5f passed in f1 here; the catalogue signature lists two arguments */
void Light__5BurnsFP9CharactersfPv(void *, Character *, s16, f32, Character *);
}

struct Acta3_HydraBreath {
    ActivityData base;
    f32 delay;
    u8 pad14[4];
    s32 handle;
    u8 ended;
    u8 done;
    u8 pad1e[2];
    f32 start_x;

    u8 near_bone(s32 c)
    {
        V4 v;
        M44 *m = ((Chr *)sda_m7708)->mat(c);
        f32 z = m->m[2][3];
        f32 y = m->m[1][3];
        f32 x = m->m[0][3];
        v.x = x;
        v.y = y;
        v.z = z;
        return Hydrafire_IsPointInside(&sda_m69c0->pool.entries[handle], &v, 0.5f);
    }
};

extern "C" void Update__17Acta3_HydraBreathFv(Acta3_HydraBreath *o)
{
    f32 dz, dx, dy;
    if (!o->done) {
        static u8 follow = 1;
        if (follow) {
            V4 v;
            Character *c = o->base.owner;
            v = c->pos;
            static f32 base_y = -2.0f;
            dy = v.y - base_y;
            if (fabsf_ptr(&dy) > 0.25f) {
                f32 step = 3.0f * (base_y - v.y);
                v.y += step * D_80360434.dt;
            }
            static f32 dist = 28.0f;
            dz = dist + sda_m7708->pos.z - o->base.owner->pos.z;
            if (fabsf_ptr(&dz) > 0.5f) v.z = 3.0f * dz * D_80360434.dt + v.z;
            dx = o->start_x - o->base.owner->pos.x;
            if (fabsf_ptr(&dx) > 0.5f) v.x = 3.0f * dx * D_80360434.dt + v.x;
            SetMoveGoal__8ActivityFRC4Vec4(o, &v);
        }
        Character *c = o->base.owner;
        AnimClip *ph = c->anim.skeleton->anim_data[c->anim.clip_id];
        f32 lo = 0.05f * ph->meta.impact.start_pain;
        f32 hi = 0.05f * ph->meta.impact.end_pain;
        f32 t = c->anim.time;
        s32 h = o->handle;
        if (h == -1 && t >= lo) {
            o->handle = Hydrafires_Start(&sda_m69c0->pool, c, bone_index(c->anim.skeleton, 0x10));
            SoundEvents_PlayOnCharacter(D_803af484, 0x75, o->base.owner);
        } else if (h != -1 && t >= hi) {
            Hydrafires_Stop(&sda_m69c0->pool, &o->handle);
            o->done = 1;
            o->ended = 1;
        }
    }
    if (o->delay >= 0.0f) {
        o->delay -= D_80360434.dt;
    } else if (!((const Chr *)sda_m7708)->busy() && o->handle != -1) {
        if (o->near_bone(5) || o->near_bone(6)) Light__5BurnsFP9CharactersfPv(D_803c8678, sda_m7708, 0x14, 10.0f, o->base.owner);
    }
}
