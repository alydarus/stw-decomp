/* 80027518 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__11Actb7_ThrowFP9CharacterP9CharacterP2Tg */
/* Field names: victim, victim_uid: the character that is held (checked in the destructor 80027898); throw_target: what it is thrown at (80029318);
   saved_health_mode: 80027f74 keeps the mode of the victim, 80028d90 puts it back; clip: the hold animation that plays */
/* Field names: character_generated.h; members of the activity from +0x10: 80022df4. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct Tg {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual V4 *pos(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual Character *owner();
};
/* CombatActivity (80022df4) */
struct CombatActivity : Activity {
    virtual ~CombatActivity();
    float x10; float offset; Character *victim; int x1c; char p20[0x34 - 0x20]; unsigned char x34; char p35[3]; unsigned char x38, x39; Bits8 x3a; unsigned char x3b;
    char p3c[0x44 - 0x3c]; int clip; Bits8 flags48;
    Tg *throw_target; char p50[0x58 - 0x50]; u8 reached; char p59[0x60 - 0x59]; Bits8 flags60;
    CombatActivity(Character *o, int n, Character *h, const V4 *z);
};
struct CombatActivity2 : CombatActivity {
    CombatActivity2(Character *o, Character *h) : CombatActivity(o, 0xb7, h, 0) { flags48.b0 = 0; o->flags235.b5 = 0; }
    virtual ~CombatActivity2();
};
struct Actb7_Throw : CombatActivity2 { Actb7_Throw(Character *o, Character *h, Tg *t); virtual ~Actb7_Throw(); };
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" double atan2(double, double);
extern "C" float fabsf_ptr(float *);
extern "C" void Activities_StartThrown(ActivityData *, Character *, int, int);
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
static inline void loop(Character *o, int clip) {
    if (o->anim.flags.b0) ActorAnimView_CaptureBlendPose(&o->anim);
    o->anim.clip_id = clip;
    o->anim.time = 0.0f;
    o->anim.speed = 1.0f;
    o->anim.frame = (int)(o->anim.time / 0.05f);
    o->anim.flags.b0 = 1;
    o->anim.loop_start = o->anim.time;
    o->anim.loop_end_frame = o->anim.frame + 2;
    { float e = 0.05f * (float)o->anim.loop_end_frame; o->anim.loop_length = e - o->anim.loop_start; }
    MatrixBlock_StartClip(&o->anim, &o->anim);
}
Actb7_Throw::Actb7_Throw(Character *o, Character *h, Tg *t) : CombatActivity2(o, h) {
    Actb7_Throw *x = this;
    x->flags60.b0 = 0;
    x->owner->state30c.b1 = 1;
    x->throw_target = 0;
    if (t && t->owner() != h) {
        V4 *p = t->pos();
        float dx, dy, dz;
        dy = p->y - h->pos.y;
        dx = p->x - h->pos.x;
        dz = p->z - h->pos.z;
        if (dx * dx + dy * dy + dz * dz > 25.0f) x->throw_target = t;
    }
    x->byte().hi.b2 = 0;
    x->byte().hi.b1 = 0;
    x->flags48.b0 = 0;
    x->offset = 0.0f;
    x->clip = 0x42;
    if (o->char_type == 9 && h) {
        float ang = (float)atan2(h->pos.x - x->owner->pos.x, h->pos.z - x->owner->pos.z);
        float a = wrap(ang - x->owner->yaw, 6.2831855f);
        if (fabsf_ptr(&a) > 1.5707964f) x->clip = 0x46;
    }
    loop(x->owner, x->clip);
    x->f6 = 0;
    x->reached = 0;
    x->owner->flags5d0.b5 = 1;
    x->owner->flags5d0.b6 = 1;
    if (x->owner->char_type == 0x2f || x->owner->char_type == 9) x->owner->flags5d0.b7 = 1;
    {
        Character *q = x->victim;
        if (q->combat_mgr) {
            q->activity.data.flags.byte.hi.b1 = 1;
            q->activity.data.flags.byte.hi.b4 = 1;
            q->activity.data.flags.byte.lo.b3 = 1;
            Activities_StartThrown(&x->victim->activity.data, x->owner, 0, 1);
        }
    }
}
