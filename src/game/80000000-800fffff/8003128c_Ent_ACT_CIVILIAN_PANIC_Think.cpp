/* Ent_ACT_CIVILIAN_PANIC_Think @ 8003128c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: activity, flags235 (character_generated.h); walk_activity, walk_state (800ed910 / 800edea0: walk to a
   place, last activity id and step); sound, sound_link (8018109c stops the sound of the link). */
/* Class: the loader switch of 80067ad0 sends entity type 165 to 8026ff48, which builds this class (vtable
   80313a10); the Xbox build names type 165 ET_ACT_CIVILIAN_PANIC. Think: slot +0x120, the only activity call of
   80043dc8, whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef signed char s8;
typedef float f32;
struct S8 { int a, b; };
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual bool vc0();
};
struct Src { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V3 *v98(); };
struct Act {
    char p0[0x20]; Character *ent; char p24[0x34]; Src *flee_point; V4 tgt; int state; int prev_state; f32 timer; char sound_link[4]; unsigned int sound;
};
extern "C" {
extern f32 D_80360434[];
extern int sda13_m6630;
extern Character *sda13_m7708;
extern const f32 sda2_m7c70;
extern const f32 sda2_m7c0c;
void Activities_StartCower(ActivityData *, int);
void Ent_ACT_CIVILIAN_PANIC_SetState0(Act *);
void Ent_ACT_CIVILIAN_PANIC_SetState1(Act *);
void Ent_ACT_CIVILIAN_PANIC_SetState2(Act *);
void Ent_ACT_CIVILIAN_PANIC_SetState3(Act *);
void Ent_ACT_CIVILIAN_PANIC_StartWander(Act *);
void Ent_ACT_CIVILIAN_PANIC_StartStumble(Act *);
void Ent_ACT_CIVILIAN_PANIC_SetState6(Act *);
bool attacker_in_front_of(Character *, Character *, f32);
bool Character_IsFacingPoint(Character *, V3 *, f32);
bool Walk_StepToWaypoint(int *, V3 *, int, f32);
f32 Rng_float(int *);
int Rng_int(int *, int);
void FxHandle_update(char *, V3 *);
double cos(double);
double sin(double);
}
static inline void set4(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
static inline void set3(V4 *v, f32 x, f32 y, f32 z) { v->x = x; v->y = y; v->z = z; }
static inline void RotY(V4 *v, f32 a) {
    f32 ox = v->x;
    f32 c = cos(a);
    f32 s = sin(a);
    v->x = v->x * c + v->z * s;
    v->z = ox * -s + v->z * c;
}
static inline void Rot(V4 *pv, f32 a, f32 z0) { f32 c = cos(a); f32 sn = sin(a); pv->x = pv->x * c + pv->z * sn; pv->z = z0 * -sn + pv->z * c; }
static inline int Round(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 Wrap(f32 a) {
    return a - 6.28318548f * (f32)Round(a / 6.28318548f);
}

/* [FD1b] the heading is the PARAMETER of this inline in the case-3 block (coloured before the declared locals: DOL f30)
   and a declared local passed to it in case 4 (coloured after them: DOL f28) */
static inline f32 RandAng(f32 h) { return Wrap(h + 3.14159274f * (0.5f - Rng_float(&sda13_m6630))); }

extern "C" void Think__22Ent_ACT_CIVILIAN_PANICFv(Act *o)
{
    u8 f;
    f32 w;   /* ORIGINAL READS UNSET VALUE: never written; set4(&o->tgt, .., w) stores it (DOL stfs f31, 0x68(r31), f31 only saved / restored) (fix for PC port) */
    if (o->sound) FxHandle_update(o->sound_link, &(*(V3 *)&o->ent->pos));
    f = 0;
    {
        u8 b = WHOLE_BYTE(o->ent->activity.data.flags.byte.hi);
        if ((b >> 5) & 1 || (b >> 6) & 1) f = 1;
    }
    if (!f) return;
    if (o->timer > sda2_m7c70) o->timer -= D_80360434[1];
    switch (o->state) {
    case 0:
        {
            ActivityData *s = &o->ent->activity.data;
            if (s->id != 0xb) Activities_StartCower(s, -1);
        }
        break;
    case 1:
        if (Walk_StepToWaypoint(&o->ent->walk_activity, o->flee_point->v98(), 0x14, 0.3f)) {
            Ent_ACT_CIVILIAN_PANIC_SetState0(o);
        } else if (o->ent->never_set > 16.0f && o->timer <= sda2_m7c70) {
            Ent_ACT_CIVILIAN_PANIC_SetState6(o);
        }
        break;
    case 2:
        if (Walk_StepToWaypoint(&o->ent->walk_activity, (V3 *)&o->tgt, 0x15, 0.3f)) {
            Ent_ACT_CIVILIAN_PANIC_SetState6(o);
        } else {
            u8 b = WHOLE_BYTE(o->ent->flags235);
            if ((b >> 5) & 1) {
                switch (Rng_int(&sda13_m6630, 1)) {
                case 0:
                    Ent_ACT_CIVILIAN_PANIC_SetState3(o);
                    break;
                case 1:
                    Ent_ACT_CIVILIAN_PANIC_StartStumble(o);
                    o->timer = 3.0f + (f32)Rng_int(&sda13_m6630, 3);
                    break;
                }
            } else if ((b >> 4) & 1) {
                Ent_ACT_CIVILIAN_PANIC_SetState3(o);
            }
        }
        break;
    case 3:
        {
            Character *e = o->ent;
            ActivityData *s = &e->activity.data;
            if (s->id != 0xb) {
                Activities_StartCower(s, -1);
                break;
            }
            if (o->timer <= sda2_m7c70) {
                f = 0;
                if ((WHOLE_BYTE(e->flags235) >> 5) & 1 || (WHOLE_BYTE(e->flags235) >> 4) & 1) f = 1;
                if (f) {
                    V4 v;
                    V4 *pv = &v;
                    f32 a, h, z0;
                    Ent_ACT_CIVILIAN_PANIC_SetState2(o);
                    a = RandAng(o->ent->yaw);
                    z0 = sda2_m7c70;
                    pv->x = z0;
                    pv->y = z0;
                    pv->z = -1.0f;
                    {
                        f32 c = cos(a);
                        f32 sn = sin(a);
                        pv->x = pv->x * c + pv->z * sn;
                        pv->z = z0 * -sn + pv->z * c;
                    }
                    e = o->ent;
                    set4(&o->tgt, e->pos.x + pv->x, e->pos.y + pv->y, e->pos.z + pv->z, w);
                } else {
                    Ent_ACT_CIVILIAN_PANIC_SetState6(o);
                }
            }
        }
        break;
    case 4:
        if (Walk_StepToWaypoint(&o->ent->walk_activity, (V3 *)&o->tgt, 0x15, 0.3f)) {
            V4 v;
            V4 *pv = &v;
            f32 a, h, z0;
            Character *e;
            h = o->ent->yaw;
            a = RandAng(h);
            z0 = sda2_m7c70;
            pv->x = z0;
            pv->y = z0;
            pv->z = 2.0f; Rot(pv, a, z0);
            e = o->ent;
            set4(&o->tgt, e->pos.x + pv->x, e->pos.y + pv->y, e->pos.z + pv->z, w);
            e = o->ent;
            e->walk_activity = 0xd3;
            e->walk_state = 0;
        } else {
            u8 b;
            f = 0;
            b = WHOLE_BYTE(o->ent->flags235);
            if ((b >> 5) & 1 || (b >> 4) & 1) f = 1;
            if (f) Ent_ACT_CIVILIAN_PANIC_StartStumble(o);
            else if (o->timer <= sda2_m7c70) Ent_ACT_CIVILIAN_PANIC_SetState6(o);
        }
        break;
    case 5:
        if (!Walk_StepToWaypoint(&o->ent->walk_activity, (V3 *)&o->tgt, 0x15, 0.3f)) {
            u8 b;
            f = 0;
            b = WHOLE_BYTE(o->ent->flags235);
            if ((b >> 5) & 1 || (b >> 4) & 1) f = 1;
            if (f) break;
        }
        Ent_ACT_CIVILIAN_PANIC_StartWander(o);
        break;
    case 6:
        {
            Character *t;
            s8 i;
            f32 w6;
            for (i = 0; i < o->ent->nearby_count; i++) {
                int k = i;
                t = o->ent->nearby.items[k];
                if (((CharacterCalls *)t)->vc0() || t == sda13_m7708) {
                    if (!attacker_in_front_of(o->ent, t, 0.5f)) {
                        Character *e;
                        V4 d;
                        V4 *pd = &d;
                        Ent_ACT_CIVILIAN_PANIC_SetState2(o);
                        e = o->ent;
                        { V3 *p = &(*(V3 *)&e->pos); set3(pd, p->x - t->pos.x, p->y - t->pos.y, p->z - t->pos.z); }
                        set4(&o->tgt, pd->x + e->pos.x, pd->y + e->pos.y, pd->z + e->pos.z, w6);
                    } else {
                        Ent_ACT_CIVILIAN_PANIC_StartWander(o);
                    }
                    return;
                }
            }
            if (Character_IsFacingPoint(o->ent, o->flee_point->v98(), 0.5f) || o->prev_state == 3) Ent_ACT_CIVILIAN_PANIC_SetState1(o);
            else Ent_ACT_CIVILIAN_PANIC_SetState3(o);
        }
        break;
    }
}
