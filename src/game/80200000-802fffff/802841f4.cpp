/* 802841f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func fn_802841f4 */
//CPP
#include "match/ctx.h"

// variant 0: case 2: case 3: break;
struct B8 { unsigned char b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Tm { char d[0x10]; };
struct E { char pad[0x38]; f32 v38; };
struct TB { char pad[0xc]; E *a[1]; };
struct O {
    char pad[0xc0]; void *vc0; char padc4[0xe0 - 0xc4]; Tm tm; char pad2[0x188 - 0xf0]; TB *tab; char *x18c; char pad2b[0x194 - 0x190];
    int n; float animTime; float animSpeed; float v1a0; float v1a4; int n2; int state; B8 f1b0;
};
struct T { unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4; unsigned short pad; O *o; char pad8[9]; s8 b11; char pad12[2]; f32 v14; };
extern char D_803d6c24[];
extern "C" {
void ActorAnimView_CaptureBlendPose(Tm *);
void MatrixBlock_StartClip(Tm *, Tm *);
void fn_80284404(T *);
void PowerState_spend_rage(void *, int);
void *fn_802847b0(T *, f32);
void Character_TakePowerAttackHit(void *, O *);
void fn_80201488(void *, void *, f32);
void fn_802013c4(void *);
}
static inline void playAt(O *o, int st, float t) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->animTime = t;
    o->animSpeed = 0.0f;
    o->n = (int)(o->animTime / 0.05f);
    o->f1b0.b0 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
extern "C" void fn_802841f4(T *t) {
    E *e = t->o->tab->a[t->o->state];
    static u8 cnt = 0;
    switch ((int)t->f) {
    case 2: case 3: break;
    case 0:
        if (t->o->animTime >= e->v38) {
            O *o;
            fn_80284404(t);
            o = t->o;
            playAt(o, o->state, o->animTime);
            t->f = 1;
            PowerState_spend_rage(t->o->vc0, 100);
        }
        break;
    case 1:
        t->b11--;
        t->v14 += 0.1f;
        if (t->v14 < 8.0f) {
            if (t->b11 <= 0) {
                void *r = fn_802847b0(t, t->v14 * t->v14);
                if (r) {
                    Character_TakePowerAttackHit(r, t->o);
                    fn_80201488(D_803d6c24, r, t->v14);
                    cnt = 0;
                } else {
                    cnt++;
                    if (cnt > 2) fn_80201488(D_803d6c24, r, t->v14);
                }
                t->b11 = 1;
            }
        } else {
            t->o->animSpeed = 1.0f;
            fn_802013c4(D_803d6c24);
            t->f = 2;
        }
        break;
    }
}

