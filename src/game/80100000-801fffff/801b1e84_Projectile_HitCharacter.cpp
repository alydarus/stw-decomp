/* 801b1e84 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Projectile_HitCharacter; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Projectile (O), sound (H) and voice (R) named as in the constructor 801bb320 of the same file, body / bone as in 801b75b4, the
   unit's count of projectiles under way (+0x5fd) from 80040aac, which raises it for the target of a new one. */
//CPP
#include "match/ctx.h"

/* Catch or throw step of the actor o on target e: picks the throw point, plays the sounds, then sets the next state
   from the result of Character_TakeMissileHitFrom / Character_TakeMissileHitObject. rival() raises the counter +0x5fe of the holder of +0x40 when it is
   nearer to o than to the old target at +0x44. */
#include "match/ctx.h"
typedef struct H H;
typedef struct { void *stream; char p4[0x78 - 4]; H *owner; char p7c[0x82 - 0x7c]; u16 busy; u32 handle; } R;
struct H { u32 id; void *range; u8 on : 1; u8 r8 : 7; R **voice; };
typedef struct { char p[0x14]; float x; char p18[4]; float z; char p20[0x5fd-0x20]; u8 incoming; u8 failed_count; } P44;
struct O;
struct P40 {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5();
    virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17();
    virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29();
    virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35();
    virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41();
    virtual P44 *g();
};
typedef struct O O;
struct O {
    float x; float y; float z; char p0[0x30-0xc]; O *next; O *previous; float yaw; float pitch; P40 *owner; P44 *unit; P40 *body;
    H sound; H *sound2; int kind;
    u8 alt : 1; u8 s0 : 1; u8 s1 : 1; u8 s2 : 1; u8 s3 : 1; u8 landed : 1; u8 r64b : 2;
    char p65[0x68 - 0x65]; int state; int bone; int effect; s8 slot;
};
typedef struct { u8 a : 1, b : 1, c : 1, d : 1, e : 1, f : 1, g : 1, h : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct { V4 p0; V4 p1; } Sg;
extern P40 *sda_m7708;
extern "C" {
u8 fn_80264810(R *);
void FxHandle_stop(H *);
void fn_8015a14c(int, O *, int);
u8 Character_IsPointInSphere(P40 *, V4 *);
u8 fn_801b24c0(O *, P40 *);
u8 Character_IsPointNearRomanPriest(P40 *, Sg *, int, u8, int *);
u8 Character_HitTestPoints(P40 *, Sg *, int, int *, u8, float);
void fn_80159fc0(int, P40 *);
int Character_TakeMissileHitFrom(P40 *, P44 *, int, u8, bool, float, F8 *);
int Character_TakeMissileHitObject(P40 *, float, P40 *, int, u8, bool);
void FxHandle_attach_by_id(H *, int, int);
void FxHandle_play(H *, O *);
}
static inline u8 Valid(H *h) {
    u8 ok;
    if (!h->on) {
        ok = 0;
    } else if (h->voice) {
        R *r = *h->voice;
        u32 id = h->id;
        ok = 0;
        if (h == r->owner && id == r->handle) {
            if (r->busy != 0 || (r->stream != 0 && fn_80264810(r))) ok = 1;
        }
    } else {
        ok = 0;
    }
    return ok;
}
static inline void StopAll(O *o) {
        if (o->sound.range && Valid(&o->sound)) FxHandle_stop(&o->sound);
        if (o->sound2 && o->sound2->range && Valid(o->sound2)) FxHandle_stop(o->sound2);
}
static inline void rival(O *o, P40 *e) {
    if (o->unit && o->unit != (P44 *)e && o->owner->g()) {
        P44 *q = o->unit;
        P44 *r = o->owner->g();
        float dx2, dx, dz, dz2, rz, rx;
        rx = r->x;
        rz = r->z;
        dz = rx - q->x;
        dz2 = rx - o->x;
        dx = rz - q->z;
        dx2 = rz - o->z;
        if (dz * dz + dx * dx >= dz2 * dz2 + dx2 * dx2) r->failed_count++;
    }
}
extern "C" u8 Projectile_HitCharacter(O *o, P40 *e, Sg *s, u8 first, u8 c) {
    u8 ret = 0;
    u8 hit;
    int k;
    int res;
    if (Character_IsPointInSphere(e, &s->p1)) {
    hit = fn_801b24c0(o, e);
    u8 okv;
    /* & and not &&: the call is made whatever first is (bl at 0x801b1ee8, and. at 0x801b1ef4) */
    if (first & Character_IsPointNearRomanPriest(e, s, 2, hit, &k)) okv = 1;
    else okv = Character_HitTestPoints(e, s, 2, &k, hit, 0.0f);
    if (okv) {
    if (o->kind == 1 || (o->kind == 2 || o->kind == 3) || o->kind == 4) fn_80159fc0(0, e);
    if (c) {
        P44 *g = o->owner->g();
        if (e == sda_m7708 && o->kind == 1 && o->alt) fn_8015a14c(0x49, o, 0);
        if (g) {
            F8 fl;
            /* the game clears the four bits twice: 0x801b1fb8..0x801b1ff0, then 0x801b1ff8..0x801b2020 */
            fl.a = 0; fl.b = 0; fl.c = 0; fl.d = 0;
            fl.a = 0; fl.b = 0; fl.c = 0; fl.d = 0;
            fl.a = o->s0; fl.b = o->s1; fl.c = o->s2; fl.d = o->s3;
            res = Character_TakeMissileHitFrom(e, g, k, o->alt, o->kind == 4, o->yaw, &fl);
        } else {
            res = Character_TakeMissileHitObject(e, o->yaw, o->owner, k, o->alt, o->kind == 4);
        }
    } else {
        res = 2;
    }
    if (res != 3) {
        StopAll(o);
        o->landed = 0;
    }
    switch (res) {
    case 2:
        if (hit) o->state = 6;
        else o->state = 5;
        o->body = e;
        ret = 1;
        break;
    case 0:
        if (hit) o->state = 6;
        else o->state = 5;
        o->bone = k;
        ret = 1;
        o->body = e;
        rival(o, e);
        break;
    case 4:
    case 5: {
        P44 *g;
        P44 *q;
        ret = 1;
        g = o->owner->g();
        q = o->unit;
        if (q && q->incoming) q->incoming--;
        if (g) {
            if (e) o->owner = e;
            o->unit = g;
            o->pitch = 0.0f;
            if (res == 5) {
                o->state = 2;
                FxHandle_attach_by_id(&o->sound, 0x2a, 0);
                if (o->sound.range) FxHandle_play(&o->sound, o);
                fn_8015a14c(0x48, o, 0);
            } else {
                o->state = 1;
                FxHandle_attach_by_id(&o->sound, 0x26, 0);
                if (o->sound.range) FxHandle_play(&o->sound, o);
            }
            break;
        }
    }
    case 1:
        o->state = 7;
        ret = 1;
        rival(o, e);
        break;
    }
    }
    }
    return ret;
}



