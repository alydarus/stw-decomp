/* 800a61a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__17Activity_8031BBD0Fv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct AnimPlayer {
    char p0[0xb4];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
struct Character {
    char p0[0xe0];
    AnimPlayer anim;
};
extern "C" int Character_SetHeldMissile(Character *, int);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_8031BBD0 : Activity {    /* vtable 0x8031BBD0 */
    virtual ~Activity_8031BBD0();
    virtual void Update();
};
void Activity_8031BBD0::Update() {
    static f32 readyTime = FrameTime(10);    /* 0.5, set on the first call */
    if (owner->anim.id == 222 && owner->anim.time > readyTime) Character_SetHeldMissile(owner, 8);
}
