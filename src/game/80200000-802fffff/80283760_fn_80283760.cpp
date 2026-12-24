/* fn_80283760 @ 80283760  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x82530, same steps by the entity state at +0x5f4: in states 0 and 0x19, advance the timer at
 * +0x4c by the frame step (D_80360434[1]), copy six times it to the voice slot +0x48 when there is one, start the sound
 * once (FUN_8028509c, FUN_80285174 on D_80455130) when +0x3c drops below 1.05 and neither +0x50 nor +0x51 is set, and
 * keep it updated (FUN_80285204) while +0x50 is set; in state 2, clear bit 6 of +0x233 and, once the anim time
 * reaches the clip's +0x38, restart the current state looping from time - 0.1 at speed 1. States 1 and 3 do nothing.
 * Replaces the published version, which needed a volatile read.
 * Grey decisions: the state passed to the restart goes through a const reader (two loads of +0x1ac, as in 800b2074);
 * the restart is the inline of 80286254/80027f74 with the loop start kept in a named float (the DOL multiplies and then
 * subtracts, no fused op); pointer arguments are cast to the catalogue's int/s32 parameters. */
/* Review (GPT-6.2 Astra): 8028387c/38b0 read the state twice from the loaded entity. 8003b870..8003b8a0 initialise Skeleton::anim_data (388 entries). 80283940/44 separately round the multiplication and subtraction. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Clip { char p0[0x38]; f32 x38; };
struct N {
    char p0[0xa8]; Skeleton *xa8; char pac[0xb4 - 0xac];
    int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; B8 xd0; char pd1[0xe0 - 0xd1];
};
struct Ent {
    char p0[0xe0];
    N xe0;
    char p1c0[0x233 - 0x1c0];
    B8 x233;
    char p234[0x5f4 - 0x234];
    int x5f4;
};
struct T {
    char p0[4];
    Ent *x4;
    char p8[0x18 - 8];
    int x18;
    char p1c[0x3c - 0x1c];
    f32 x3c;
    char p40[0x48 - 0x40];
    s8 x48;
    char p49[3];
    f32 x4c;
    u8 x50;
    u8 x51;
};
struct Voice { char p0[0xe0]; f32 xe0; char pe4[0x100 - 0xe4]; };

extern "C" {
extern f32 D_80360434[];
extern Voice D_8038d9e0[];
extern char D_80455130[];
void ActorAnimView_CaptureBlendPose(N *p);
void MatrixBlock_StartClip(N *p, N *q);
void fn_8028509c(char *arg0, s32 arg1);
void DropGently__7FallersFP5Actor(int r3, int r4);
int Update__7FallersFv(int r3);
}

static inline void restart(Ent *e, int st, f32 t, f32 speed, int k) {
    if (e->xe0.xd0.b0) ActorAnimView_CaptureBlendPose(&e->xe0);
    e->xe0.xcc = st;
    e->xe0.xb8 = t;
    e->xe0.xbc = speed;
    e->xe0.xb4 = (int)(e->xe0.xb8 / 0.05f);
    if (k) {
        e->xe0.xd0.b0 = 1;
        e->xe0.xc0 = e->xe0.xb8;
        e->xe0.xc8 = e->xe0.xb4 + k;
        f32 v = 0.05f * (f32)e->xe0.xc8;
        e->xe0.xc4 = v - e->xe0.xc0;
    }
    MatrixBlock_StartClip(&e->xe0, &e->xe0);
}

static inline int state_of(const Ent *e) { return e->xe0.xcc; }

extern "C" void fn_80283760(T *t) {
    switch (t->x4->x5f4) {
    case 0:
    case 0x19:
        t->x4c += D_80360434[1];
        if (t->x48 != -1)
            D_8038d9e0[t->x48].xe0 = 6.0f * t->x4c;
        if (t->x3c < 1.05f && !t->x50 && !t->x51) {
            fn_8028509c(D_80455130, (s32)t->x4);
            DropGently__7FallersFP5Actor((int)D_80455130, t->x18);
            t->x50 = 1;
        }
        if (t->x50)
            Update__7FallersFv((int)D_80455130);
        break;
    case 2: {
        t->x4->x233.b6 = 0;
        Ent *e = t->x4;
        if (e->xe0.xb8 >= static_cast<const Clip *>(e->xe0.xa8->anim_data[e->xe0.xcc])->x38)
            restart(e, state_of(e), e->xe0.xb8 - 0.1f, 1.0f, 1);
        break;
    }
    case 1:
    case 3:
        break;
    }
}
