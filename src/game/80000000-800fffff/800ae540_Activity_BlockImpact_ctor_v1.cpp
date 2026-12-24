/* 800ae540 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_BlockImpactFP2OwP6Targetiii */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;

struct Ow {
    char pad[0x308];
    u8 d0 : 1, d1 : 1, d2 : 1, d3 : 1, d4 : 1, d5 : 1, d6 : 1, d7 : 1;
    char pad2[3];
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1;
};

struct Base_80311958 {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ow *owner;
    int kind;

    Base_80311958(Ow *a, int n) : f2(0), f3(0), f4(1), f5(0), f11(0), owner(a), kind(n) {}
    virtual ~Base_80311958();
    virtual void v0();
};

struct Mid : Base_80311958 {
    Mid(Ow *a, int n) : Base_80311958(a, n)
    {
        a->c0 = 1;
        a->d2 = 0;
    }
    virtual ~Mid();
    virtual void v0();
};

struct V4 { float x, y, z, w; };
struct Target { char pad[0x14]; V4 pos; };

struct Activity_BlockImpact : Mid {
    int state;

    Activity_BlockImpact(Ow *owner, Target *target, int c, int d, int e);
    virtual ~Activity_BlockImpact();
    virtual void v0();
    void init(const V4 *at, Target *target, int c, int d, int e);
};

Activity_BlockImpact::Activity_BlockImpact(Ow *owner, Target *target, int c, int d, int e) : Mid(owner, 0x42), state(0)
{
    if (target)
        init(&target->pos, target, c, d, e);
    else
        init(0, target, c, d, e);
}
