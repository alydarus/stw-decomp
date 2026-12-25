/* 80287440 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__23Act2a_PowerAttackResistFP9CharacterfP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 80287618 skips the UID copy on null, but 80287644 and 80287688 still dereference the target.
 * GC 8028751c/68 and 80287584/d0 call the animation stop and start routines at 8007b3ec and 800abb38.
 * Character offsets follow w6_types.h. game/player_800a8204.h gives turned at +0x1c4. GC 80287854 validates the target UID at +0x14. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
/* only the virtual functions of Character */
struct CharacterCalls { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44(); };
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern char D_803a871c[];
extern void *sda13_m7708;
extern "C" {
void PowerState_spend_power(void *, int);
void CameraState_Shake(void *, int);
void Character_RumbleShort(void *);
double atan2(double, double);
u8 PowerState_is_lightning_active(void *);
void PowerState_end_lightning(void *);
}
struct Act2a_PowerAttackResist;
extern "C" void Act2a_PowerAttackResist_InitWeaponEffects(Act2a_PowerAttackResist *);
extern "C" void Act2a_PowerAttackResist_StartEffects(Act2a_PowerAttackResist *);
static inline void Play(Character *o, int anim, float start_t) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = anim;
    o->anim.time = start_t;
    o->anim.speed = 0.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 0;
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
static inline void Face(Character *o, const Character *at) {
    float yaw = (float)atan2(at->pos.x - o->pos.x, at->pos.z - o->pos.z);
    if (o->yaw != yaw) o->yaw_changed = 1;
    o->yaw = yaw;
}
struct Act2a_PowerAttackResist : Activity {
    Character *target; u32 targetId; float x18; float x1c; char pad[0x10]; signed char b30;
    virtual void d0();
    Act2a_PowerAttackResist(Character *o, float f, Character *t);
};
Act2a_PowerAttackResist::Act2a_PowerAttackResist(Character *o, float f, Character *t) : Activity(o, 0x2a) {
    target = 0;
    o->flags236.b5 = 1;
    o->flags5d0.b3 = 1;
    o->state30c.b6 = 1;
    if (o->anim.clip_id != 0x20) Play(o, 0x20, 0.0f);
    else Play(o, 0x20, o->anim.time);
    f2 = 0;
    f1 = 0;
    f4 = 0;
    b30 = -1;
    PowerState_spend_power(o->power, 100);
    target = t;
    if (t) targetId = t->uid;
    x18 = 0.0f;
    x1c = f;
    CameraState_Shake(D_803a871c, 7);
    if (((CharacterCalls *)t)->v44() || ((CharacterCalls *)o)->v44()) Character_RumbleShort(sda13_m7708);
    Face(o, target);
    if (PowerState_is_lightning_active(o->power)) PowerState_end_lightning(o->power);
    Act2a_PowerAttackResist_InitWeaponEffects(this);
    Act2a_PowerAttackResist_StartEffects(this);
}
