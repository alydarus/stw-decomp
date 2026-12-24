/* Activity_ArrowDeath_AnimEnded @ 800b1230  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Xbox pair 0x860f0, same steps: for animation states 0xb9, 0xba and 0xbb alike, clear the top bit of
 * +0x234 of the entity at +0x4, restart its current state from just before the end of its clip (clip length - 0.001,
 * speed 0, frame index, looping bit cleared; the timer is stopped first when it was looping) and call fn_80046ad0.
 * Replaces the published version, which needed a volatile read.
 * Grey decisions: the state passed to the restart goes through a const reader, as in the reviewed sibling 800b2074
 * (the DOL loads +0x1ac for the clip index and again for the store, with no write between; the Xbox reads it twice
 * too). The entity is read through +0x4 at each use (a named local swaps the entity and state registers). The anim
 * object at +0xe0 and the two timer calls follow 800b2074 and 80027f74 (ActorAnimView_CaptureBlendPose and MatrixBlock_StartClip take it). */
/* Review (GPT-6.2 Astra): 800b1290/12a4 read the state twice from the loaded entity. 8003b870..8003b8a0 initialise Skeleton::anim_data (388 entries). fn_80046ad0 writes Character+0x5cc at 80046b1c. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Clip { char p0[8]; f32 x8; };
struct N {
    char p0[0xa8]; Skeleton *xa8; char pac[0xb4 - 0xac];
    int xb4; f32 xb8; f32 xbc; f32 xc0; f32 xc4; int xc8; int xcc; B8 xd0; char pd1[0xe0 - 0xd1];
};
struct Ent {
    char p0[0xe0];
    N xe0;
    char p1c0[0x234 - 0x1c0];
    B8 x234;
    char p235[0x5cc - 0x235];
    int x5cc;
};
struct O {
    char p0[4];
    Ent *x4;
};

extern "C" {
void ActorAnimView_CaptureBlendPose(N *p);
void MatrixBlock_StartClip(N *p, N *q);
void fn_80046ad0(Ent *p);
}

static inline void restart(Ent *e, int st, f32 t) {
    if (e->xe0.xd0.b0) ActorAnimView_CaptureBlendPose(&e->xe0);
    e->xe0.xcc = st;
    e->xe0.xb8 = t;
    e->xe0.xbc = 0.0f;
    e->xe0.xb4 = (int)(e->xe0.xb8 / 0.05f);
    e->xe0.xd0.b0 = 0;
    MatrixBlock_StartClip(&e->xe0, &e->xe0);
}

static inline int state_of(const Ent *e) { return e->xe0.xcc; }

static inline void replay(O *o) {
    o->x4->x234.b0 = 0;
    restart(o->x4, state_of(o->x4), static_cast<const Clip *>(o->x4->xe0.xa8->anim_data[o->x4->xe0.xcc])->x8 - 0.001f);
    fn_80046ad0(o->x4);
}

extern "C" void Activity_ArrowDeath_AnimEnded(O *o) {
    switch (o->x4->xe0.xcc) {
    case 0xb9:
        replay(o);
        break;
    case 0xba:
        replay(o);
        break;
    case 0xbb:
        replay(o);
        break;
    }
}
