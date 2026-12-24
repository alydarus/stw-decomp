/* 80232ed8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHRINE_Think */
//CPP
#include "match/ctx.h"

extern "C" {
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
    f32 LengthSq() const {
        f32 xx = x * x;
        f32 yy = y * y;
        f32 zz = z * z;
        return xx + yy + zz;
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
#include "include/sound.h"
typedef struct P2 { char p0[0x10]; V4 pos; } P2;
typedef struct W { char p0[0x5c]; P2 *x5c; } W;
typedef struct O {
    char p0[0x20]; V4 pos; int x30; char p34[0x50 - 0x34]; int x50; u16 x54, x56; FxHandle s58;
} O;
extern Character *sda_m7708;
extern W D_803a871c;
extern char *sda_m69c0;
extern u8 fn_80264810(SoundVoice *);
extern void SoundSystem_PlayAt(int, void *, int);
extern void FxHandle_attach_by_id(void *, int, int);
extern void FxHandle_play(FxHandle *, void *);
extern void FxHandle_stop(FxHandle *);
extern void FxHandle_update(FxHandle *, void *);
extern int ShrineEffects_Start(void *, void *, int, int);
extern void ShrineEffects_Stop(void *, int *);
}
static inline u8 vok(FxHandle *s) {
    if (s->channel) {
        SoundVoice *v = s->channel->voice;
        void *id = s->sample;
        u8 r = 0;
        if (s == v->owner && id == v->sample) {
            if (v->delay || (v->ax && fn_80264810(v))) r = 1;
        }
        return r;
    }
    return 0;
}
static inline u8 playing(FxHandle *s) {
    if (!s->active) return 0;
    return vok(s);
}
static inline int rnd(f32 f) {
    if (f >= 0.0f) return (int)(f + 0.5f);
    return (int)(f - 0.5f);
}
extern "C" void Ent_SHRINE_Think(O *o) {
    bool nr = true;
    bool act = o->x50 != -1;
    V4 p;
    if (!((sda_m7708->pos - o->pos).LengthSq() < 256.0f)) {
        P2 *q = D_803a871c.x5c;
        if (!((q->pos - o->pos).LengthSq() < 256.0f)) {
            nr = false;
        }
    }
    if (o->x54 != 0 && !act && nr) {
        p = o->pos;
        if (o->x30 == 0) {
            p.y += 2.5f;
            SoundSystem_PlayAt(0x33, &p, 0);
            if (o->s58.def == 0) {
                FxHandle_attach_by_id(&o->s58, 0x34, 0);
            }
        } else {
            p.y += 3.0f;
            SoundSystem_PlayAt(0x35, &p, 0);
            if (o->s58.def == 0) {
                FxHandle_attach_by_id(&o->s58, 0x36, 0);
            }
        }
        if (o->s58.def && !playing(&o->s58)) {
            FxHandle_play(&o->s58, &p);
        }
        o->x50 = ShrineEffects_Start(sda_m69c0 + 0x1e8, &p, o->x30, rnd(2.0f * ((f32)o->x54 / (f32)o->x56)));
    } else if (act && !nr) {
        ShrineEffects_Stop(sda_m69c0 + 0x1e8, &o->x50);
        FxHandle_stop(&o->s58);
    } else if (act && o->s58.def) {
        FxHandle_update(&o->s58, &o->pos);
    }
}
