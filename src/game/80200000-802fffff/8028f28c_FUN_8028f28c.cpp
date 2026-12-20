/* 8028f28c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Restart__12RestartPointFP6Entity */
//CPP
#include "match/ctx.h"

struct Entity {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Trigger();    /* 0x8028eaf8 for a checkpoint */
};
/* the last checkpoint reached; the one object is at 0x804575a0 */
struct RestartPoint {
    Entity *checkpoint;
    int x4;
    Entity *user;    /* only while Restart runs */
    void Restart(Entity *from);
};
void RestartPoint::Restart(Entity *from) {
    user = from;
    checkpoint->Trigger();
    user = 0;
}
