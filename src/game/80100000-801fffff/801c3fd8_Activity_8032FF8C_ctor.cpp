/* 801c3fd8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__17Activity_8032FF8CFP9Characteri */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
struct Tm { char d[0x10]; };
struct Character { char pad[0xe0]; Tm tm; char pad2[0x194 - 0xf0]; int n; float x198; float x19c; float x1a0; float x1a4; int n2; int state;
    unsigned char b7 : 1, b6 : 7; char pad3[0x30c - 0x1b1]; unsigned char c0 : 5, c5 : 1, c6 : 2; };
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
};
struct Activity_8032FF8C : Activity {
    int x10;
    virtual void d0();
    Activity_8032FF8C(Character *o, int x);
};
Activity_8032FF8C::Activity_8032FF8C(Character *o, int x) : Activity(o, 0x61) {
    o->c5 = 1;
    ((BF *)this)->f6 = 0;
    ((BF *)this)->f5 = 0;
    x10 = x;
    if (o->b7) ActorAnimView_CaptureBlendPose(&o->tm);
    o->state = 0xde;
    o->x198 = 0.0f;
    o->x19c = 1.0f;
    o->n = (int)(o->x198 / 0.05f);
    o->b7 = 1;
    o->x1a0 = o->x198;
    o->n2 = o->n + 2;
    { float e = 0.05f * (float)o->n2; o->x1a4 = e - o->x1a0; }
    MatrixBlock_StartClip(&o->tm, &o->tm);
}
