/* 80027b38 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func Update__11Actb7_ThrowFv */
/* Field names: skeleton, uid (character_generated.h); prev_pos_x, prev_pos_z (80045e44 keeps the place before the
   move). */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct H16 { unsigned short h0 : 6, h6 : 4, h10 : 6; };
struct AE { char p[0x30]; unsigned char x30, x31, x32, x33; };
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
    char p10[8]; Character *x18; unsigned int x1c; char p20[0x48 - 0x20]; Bits8 x48; char p49[3]; X *x4c; float x50, x54;
    void UpdateCharge();
    void TryGrab();
    void GetVelocity(V4 *, int);
    void Release(V4 *);
    void AimAtTarget(V4 *);
    void UpdatePainFrames();
    void Update();
};
void Actb7_Throw::Update() {
    if (x18 && x1c != ((Entity *)x18)->uid) x18 = 0;
    if (x4c && x4c->alive() && x4c->get() == 0) x4c = 0;
    UpdateCharge();
    {
        Character *o = owner;
        AE **anims = ((Rig *)((char *)o->anim.skeleton))->anims;
        AE *e = anims[o->anim.clip_id];
        if (!o->flags233.b7 && !x48.b0) {
            H16 *hh = (H16 *)this;
            switch (hh->h6) {
            case 0:
                if (o->anim.time >= 0.05f * (float)e->x32) hh->h6 = 1;
            case 1:
                if (x18 && x18->flags233.b1) {
                    x18 = 0;
                    ((H16 *)this)->h6 = 4;
                    loop(owner, 0x1a);
                }
                if (x18) TryGrab();
                else ((H16 *)this)->h6 = 4;
                if (owner->anim.time >= 0.05f * (float)e->x33) ((H16 *)this)->h6 = 4;
                break;
            case 4:
                hh->h6 = 3;
                break;
            case 2: {
                static float s = kS;
                V4 v;
                if (x18 == 0) {
                    ((H16 *)this)->h6 = 4;
                    break;
                }
                if (XC4(owner) == 0x2e) GetVelocity(&v, 1);
                else if (XC4(owner) == 0x30) {
                    if (x4c && x4c->get()) GetVelocity(&v, 4);
                    else GetVelocity(&v, 1);
                } else if (XC4(owner) == 0x2f) GetVelocity(&v, 2);
                else if (XC4(owner) == 9) GetVelocity(&v, 3);
                else GetVelocity(&v, 1);
                if (owner->anim.time >= 0.05f * (float)e->x31 + s) {
                    Release(&v);
                    ((H16 *)this)->h6 = 3;
                }
                if (x4c) AimAtTarget(&v);
                UpdatePainFrames();
                break;
            }
            case 3:
            case 5:
                break;
            }
        }
    }
    if (x18) {
        x50 = x18->prev_pos.x;
        x54 = x18->prev_pos.z;
    }
}
