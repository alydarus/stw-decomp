/* 80285488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Actcf_PowerAttackRadialSword_Update; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802854b4..802854cc indexes anim_data directly. GC 802855a8..802855e4 checks only -1 before indexing.
 * GC 80285600..80285618 copies the w component stored from untouched f8 at 80285788.
 * The slot stored at +0x18 comes from GC 800e0354. GC 800e051c iterates 17 entries at +0x14 with stride 0x100. See w6_types.h for Character and Skeleton. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

struct Skeleton { char pad[0xc]; AnimClip *anim_data[0x184]; };
struct T {
    ActivityData base;
    f32 v10;
    char pad14[4];
    s8 slot;
};
struct C3 { u8 r, g, b; };
struct TM { f32 a, dt, pad[2]; };
extern TM D_80360434;
struct Light { void SetParameters(V4 *, C3 *, f32, f32); void kill(int); char d[0x100]; };
/* Same array access as 800e0354, which selects a free slot in this set. */
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](u32 index) { return m[index]; }
};
struct SE { char pad[0x14]; Arr<Light, 17> entries; };
extern SE D_8038d9e0;
extern char D_803af484[];
struct B { char pad[0x54]; f32 v54; u8 b58; };
extern B D_804550c8;
extern "C" {
void SoundSystem_PlayStreamAt(int, void *);
void SoundEvents_PlayAt(void *, int, void *);
void Actcf_PowerAttackRadialSword_GetBeamStart(T *, V4 *);
s8 LightList_AddTemporary(void *, V4 *, C3 *, int, void *, f32, f32);
void PowerState_spend_power(void *, int);
void SetParameters__5LightFP2V4P2C3ff(void *, V4 *, C3 *, f32, f32);
void SwordBeam_GrowTo(B *, V4 *, V4 *);
void Lights_TurnOff(void *, int);
void PowerState_start_falling_objects(void *);
}
extern "C" void Update__28Actcf_PowerAttackRadialSwordFv(T *t) {
    C3 c = {0x80, 0x80, 0x80};
    AnimClip *e = t->base.owner->anim.skeleton->anim_data[t->base.owner->anim.clip_id];
    switch ((int)t->base.flags.half.f6) {
    case 2: case 3: break;
    case 0:
        if (t->base.owner->anim.time >= e->meta.impact.impact_time) {
            V4 v;
            SoundSystem_PlayStreamAt(0x78, (&t->base.owner->pos.x));
            SoundEvents_PlayAt(D_803af484, 0x1d, (&t->base.owner->pos.x));
            t->v10 = 0.0f;
            Actcf_PowerAttackRadialSword_GetBeamStart(t, &v);
            t->slot = LightList_AddTemporary(&D_8038d9e0, &v, &c, 0, 0, 2.0f, 8.0f * t->v10);
            PowerState_spend_power(((void *)t->base.owner->power), 100);
            t->base.flags.half.f6 = 1;
        }
        break;
    case 1: {
        V4 v;
        V4 w;
        t->v10 = t->v10 + D_80360434.dt;
        Actcf_PowerAttackRadialSword_GetBeamStart(t, &v);
        if (t->slot != -1) D_8038d9e0.entries[t->slot].SetParameters(&v, &c, 10.0f, 8.0f * t->v10);
        w.x = v.x;
        w.y = v.y;
        w.z = v.z;
        w.w = v.w;
        w.y = 80.0f * t->v10 + w.y;
        SwordBeam_GrowTo(&D_804550c8, &v, &w);
        if (t->base.owner->anim.time >= 0.05f * e->meta.impact.end_pain) {
            t->base.flags.half.f6 = 3;
            if (t->slot != -1) {
                Lights_TurnOff(D_8038d9e0.entries.m, (u8)t->slot);
                t->slot = -1;
            }
            D_804550c8.v54 = 0.0f;
            D_804550c8.b58 = 0;
            PowerState_start_falling_objects(((void *)t->base.owner->power));
        }
        break;
    }
    }
}
