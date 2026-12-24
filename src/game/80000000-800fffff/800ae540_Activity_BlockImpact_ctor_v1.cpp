/* 800ae540 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_BlockImpactFP9CharacterP9Characteriii */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;


struct ImpactBase : Activity {
    ImpactBase(Character *a, int n) : Activity(a, n)
    {
        a->state30c.b0 = 1;
        a->flags308.b2 = 0;
    }
    virtual ~ImpactBase();
    virtual void Update();
};


struct Activity_BlockImpact : ImpactBase {
    int state;

    Activity_BlockImpact(Character *owner, Character *target, int c, int d, int e);
    virtual ~Activity_BlockImpact();
    virtual void Update();
    void Start(const V4 *at, Character *target, int c, int d, int e);
};

Activity_BlockImpact::Activity_BlockImpact(Character *owner, Character *target, int c, int d, int e) : ImpactBase(owner, 0x42), state(0)
{
    if (target)
        Start(&target->pos, target, c, d, e);
    else
        Start(0, target, c, d, e);
}
