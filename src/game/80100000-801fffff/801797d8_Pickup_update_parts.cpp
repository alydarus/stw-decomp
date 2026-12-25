/* 801797d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_update_parts */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"

/* Source shape from the Xbox twin 0x12be30: StopAll(bool) 0x12bdc0 with Stop(i), mark 0x12bc40, vector class calls Normalise 0x1ad8f0, operator* 0x1ad7a0,
   += 0x1ad260, *= 0x1ad2e0, Len 0x1ad980. The square root uses the runtime library's fpclassifyf, which reads *(int *)&x again in each test.
   Pointer pdir: the DOL writes the normalised direction to the stack (stfs to 0x20..0x2c(r1) at 0x80179b50..0x80179b5c) although nothing
   reads it there, so its address was taken; without the pointer those stores are missing (540 words instead of 548). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
extern "C" double __frsqrte(double);
extern f32 D_804782E0[16];
static inline int fpclassifyf(float x) {
    switch (*(int *)&x & 0x7f800000) {
    case 0x7f800000:
        if (*(int *)&x & 0x7fffff) return 1;
        return 2;
    case 0:
        if (*(int *)&x & 0x7fffff) return 5;
        return 3;
    }
    return 4;
}
static inline f32 My_sqrtf(f32 x) {
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        guess = .5 * guess * (3.0 - guess * guess * x);
        x = (float)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else if (fpclassifyf(x) == 1) {
        x = D_804782E0[0];
    }
    return x;
}
/* ORIGINAL READS UNSET VALUE: V4(x,y,z) leaves w unset and it is copied along (DOL stfs f31,0x5c(r1) at 0x80179990, f31 never written); stack copies only (fix for PC port: w = 0 in the constructor). */
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; }
    V4 &Normalise() { f32 inv = 1.0f / Len(); *this *= inv; return *this; }
    f32 LenSq() const { return x * x + y * y + z * z; }
    f32 Len() const { return My_sqrtf(LenSq()); }
    V4 &operator+=(const V4 &b) { x += b.x; y += b.y; z += b.z; return *this; }
    V4 &operator*=(const f32 &k) { x *= k; y *= k; z *= k; return *this; }
    f32 &operator[](int i) { if (i == 0) return x; if (i == 1) return y; return z; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
static inline V4 operator-(const V4 &a, const V4 &b) { return V4(a.x - b.x, a.y - b.y, a.z - b.z); }
static inline V4 operator*(const V4 &a, f32 s) { return V4(a.x * s, a.y * s, a.z * s); }
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[0x24];
    u8 Map() const { int n = bone_map[6]; if (n >= bone_count) n = bone_map[0]; return n; }
};
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 busy();
};
struct O {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void hit(Character *e);
    char p4[0x14 - 4]; u8 parts; char p15[0x1c - 0x15]; V4 origin; char p2c[0x3c - 0x2c]; u32 life_time;    /* seconds, 0 = for ever */
    char p40[0x50 - 0x40];
    u32 age;        /* frames */
    Character *taker; char p58[0xb1 - 0x58]; u8 launched; u8 attracted; char pb3; V4 pos[3]; V4 vel[3]; f32 attract_time[3]; int effect[3];
    V4 &Pos(int i) { return pos[i]; }
};
extern "C" {
extern f32 sda_m8000;
f32 sda_m7dec = 0.9f;
extern f32 sda_m7528;
extern void *sda_m6a54;
extern f32 D_80360434[];
extern M44 D_803c5e9c;
extern f32 fabsf_ptr(f32 *);
extern void Pickup_start_effects(O *);
extern void Entity_set_enabled(O *, int);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void SpriteEffectsManager_StartPickupTrail(void *, int);
extern void SpriteEffectsManager_StopPickupTrail(void *, int);
}
static inline M44 *getm(Character *q) {
    if (!q->anim.skeleton) return &D_803c5e9c;
    return &q->anim.bone_matrices[q->anim.skeleton->Map()];
}
static inline f32 Abs(f32 &a) { return fabsf_ptr(&a); }
static inline u32 Bit(int n) { return 1 << n; }
static inline void mark(O *o, int i, u32 b) {
    Character *t = o->taker;
    if (t) t->flags23b.b6 = 1;
    if (!(o->attracted & b))
        SpriteEffectsManager_StartPickupTrail(sda_m6a54, o->effect[i]);
    o->attracted |= b;
}
static inline void Stop(O *o, u32 i) { int *w = o->effect; SpriteEffectsManager_RemoveEffect(sda_m6a54, w + i); o->parts &= ~(1 << i); }
static inline bool StopAll(O *o, bool keep) {
    for (u32 i = 0; i < 3; i++) {
        u32 b = 1 << i;
        if ((o->parts & b) && (!keep || !(o->attracted & b))) Stop(o, i);
    }
    if (!o->parts) Entity_set_enabled(o, 0);
    return o->parts == 0;
}
extern "C" void Pickup_update_parts(O *o) {
    u32 i;
    V4 d, tgt, c, dir, n;
    if (!o->parts) Pickup_start_effects(o);
    if (o->life_time && (float)o->age > (float)o->life_time * sda_m8000) {
        if (StopAll(o, true)) return;
    }
    for (i = 0; i < 3; i++) {
        if (o->parts & (1 << i)) {
            M44 *m = getm(o->taker);
            V4 diff(m->m[0][3] - o->Pos(i).x, m->m[1][3] - o->Pos(i).y, m->m[2][3] - o->Pos(i).z);
            d = diff;
            d.x = Abs(d.x);
            d.y = Abs(d.y);
            d.z = Abs(d.z);
            u32 b = Bit(i);
            if (o->attracted & b) {
                o->attract_time[i] += D_80360434[1];
                f32 spd = o->attract_time[i];
                n = diff;
                V4 *pdir = &dir;
                *pdir = n.Normalise();
                tgt = *pdir * spd;
                c = o->vel[i];
                f32 t, a, step;
                step = sda_m8000 * (0.0002f * o->attract_time[i]);
                int k;
                for (k = 0; k < 3; k++) {
                    f32 *pc = &c[k];
                    f32 *pt = &tgt[k];
                    a = *pc;
                    t = *pt;
                    if (a > t) {
                        if (step <= a - t) *pc = a - step;
                        else *pc = t;
                    } else {
                        if (step <= t - a) *pc = a + step;
                        else *pc = t;
                    }
                }
                o->vel[i] = c;
                if (!o->launched && d.x < 1.0f && d.y < 1.0f && d.z < 1.0f) {
                    o->hit(o->taker);
                    Stop(o, i);
                    if (!o->parts) {
                        Entity_set_enabled(o, 0);
                        break;
                    }
                }
            } else if (!o->launched) {
                if (d.x < 3.0f && d.y < 3.0f && d.z < 3.0f) mark(o, i, b);
                else if (!((CharacterCalls *)o->taker)->busy()) mark(o, i, b);
                V4 at = o->origin;
                V4 me = o->Pos(i);
                V4 kick;
                if (me.x > at.x) kick.x = -0.0002f;
                else kick.x = 0.0002f;
                if (me.y > at.y) kick.y = -0.0002f;
                else kick.y = 0.0002f;
                if (me.z > at.z) kick.z = -0.0002f;
                else kick.z = 0.0002f;
                o->vel[i] += kick;
            }
        }
        o->pos[i] += o->vel[i];
    }
    if (o->launched) {
        u8 any = 0;
        int j;
        for (j = 0; j < 3; j++) {
            o->vel[j] *= sda_m7dec;
            f32 k = 2.0f * sda_m7528;
            if (o->vel[j].Len() >= k) any = 1;
        }
        if (!any) {
            o->launched = 0;
            o->origin = o->pos[0];
            u32 n;
            for (n = 0; n < 3; n++) {
                if (o->effect[n] != -1) SpriteEffectsManager_StopPickupTrail(sda_m6a54, o->effect[n]);
            }
        }
    }
}
