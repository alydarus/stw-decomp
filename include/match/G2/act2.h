/* G2: C++ activity model (Activity base ctor from A/actctor + owner animation timer). start() takes TWO args. */
#include "match/ctx.h"
struct Tm { char d[0x10]; };
struct Character { char p0[0x14]; float v[4]; char pad[0xe0 - 0x24]; Tm tm; char pad2[0x194 - 0xf0]; int n; float t1; float t2; float t3; float t4; int n2; int state;
    unsigned char b7 : 1, b6 : 7; char pad2b[0x233 - 0x1b1]; unsigned char d0 : 6, d6 : 1, d7 : 1; char pad3[0x30c - 0x234]; unsigned char c0 : 5, c5 : 1, c6 : 2; };
extern "C" void ActorAnimView_CaptureBlendPose(Tm *);
extern "C" void MatrixBlock_StartClip(Tm *, Tm *);
struct BF { unsigned char a : 1, f6 : 1, f5 : 1, c : 5; };
struct Activity {
    unsigned short flags;
    Character *owner; int id;
    virtual void d0();
    Activity(Character *o, int i) {
        flags = __rlwimi(flags, 0, 13, 18, 18);
        flags = __rlwimi(flags, 0, 12, 19, 19);
        flags = __rlwimi(flags, 1, 11, 20, 20);
        flags = __rlwimi(flags, 0, 10, 21, 21);
        flags = __rlwimi(flags, 0, 4, 27, 27);
        owner = o; id = i;
    }
    BF &bf() { return *(BF *)this; }
};
static inline void play(Character *o, int st) {
    if (o->b7) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->b7 = 0;
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
static inline void loop(Character *o, int st) {
    if (o->b7) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = st;
    o->t1 = 0.0f;
    o->t2 = 1.0f;
    o->n = (int)(o->t1 / 0.05f);
    o->b7 = 1;
    o->t3 = o->t1;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->t4 = e - o->t3; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
