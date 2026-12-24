/* 80027b38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__11Actb7_ThrowFv */
/* Field names: victim, victim_uid: the character that is held (checked in the destructor 80027898); throw_target: what it is thrown at (80029318);
   saved_health_mode: 80027f74 keeps the mode of the victim, 80028d90 puts it back; clip: the hold animation that plays;
   the clip: start_grab, end_grab (8003e968), frames_to_release (8003eda8) */
/* Field names: skeleton, uid (character_generated.h); prev_pos_x, prev_pos_z (80045e44 keeps the place before the
   move). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct AE { char p[0x30]; unsigned char x30, frames_to_release, start_grab, end_grab; };
struct X {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void *get();
    virtual void w43(); virtual void w44(); virtual void w45(); virtual void w46(); virtual void w47(); virtual void w48(); virtual void w49(); virtual void w50(); virtual void w51(); virtual void w52();
    virtual unsigned char alive();
};
struct Rig { char p0[0xc]; AE *anims[0x184]; };     /* skeleton_generated.h */
static const float kS = 0.01f;
#define XC4(o) (*(int *)((char *)(o) + 0xc4))
struct Actb7_Throw : Activity {
    virtual ~Actb7_Throw();
    char p10[8]; Character *victim; unsigned int victim_uid; char p20[0x48 - 0x20]; Bits8 flags48; char p49[3]; X *throw_target; float start_x, start_z;
    void UpdateCharge();
    void TryGrab();
    void GetVelocity(V4 *, int);
    void Release(V4 *);
    void AimAtTarget(V4 *);
    void UpdatePainFrames();
    void Update();
};
void Actb7_Throw::Update() {
    if (victim && victim_uid != victim->uid) victim = 0;
    if (throw_target && throw_target->alive() && throw_target->get() == 0) throw_target = 0;
    UpdateCharge();
    {
        Character *o = owner;
        AE **anims = ((Rig *)((char *)o->anim.skeleton))->anims;
        AE *e = anims[o->anim.clip_id];
        if (!o->flags233.b7 && !flags48.b0) {
            H16 *hh = (H16 *)this;
            switch (hh->h6) {
            case 0:
                if (o->anim.time >= 0.05f * (float)e->start_grab) hh->h6 = 1;
            case 1:
                if (victim && victim->flags233.b1) {
                    victim = 0;
                    ((H16 *)this)->h6 = 4;
                    loop(owner, 0x1a);
                }
                if (victim) TryGrab();
                else ((H16 *)this)->h6 = 4;
                if (owner->anim.time >= 0.05f * (float)e->end_grab) ((H16 *)this)->h6 = 4;
                break;
            case 4:
                hh->h6 = 3;
                break;
            case 2: {
                static float s = kS;
                V4 v;
                if (victim == 0) {
                    ((H16 *)this)->h6 = 4;
                    break;
                }
                if (XC4(owner) == 0x2e) GetVelocity(&v, 1);
                else if (XC4(owner) == 0x30) {
                    if (throw_target && throw_target->get()) GetVelocity(&v, 4);
                    else GetVelocity(&v, 1);
                } else if (XC4(owner) == 0x2f) GetVelocity(&v, 2);
                else if (XC4(owner) == 9) GetVelocity(&v, 3);
                else GetVelocity(&v, 1);
                if (owner->anim.time >= 0.05f * (float)e->frames_to_release + s) {
                    Release(&v);
                    ((H16 *)this)->h6 = 3;
                }
                if (throw_target) AimAtTarget(&v);
                UpdatePainFrames();
                break;
            }
            case 3:
            case 5:
                break;
            }
        }
    }
    if (victim) {
        start_x = victim->prev_pos.x;
        start_z = victim->prev_pos.z;
    }
}
