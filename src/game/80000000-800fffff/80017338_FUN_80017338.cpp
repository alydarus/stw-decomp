/* 80017338 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Start__15Act05_SteerBaseFif */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Act05_SteerBase : Activity {
    int x10;
    f32 delay;
    int animId;
    u8 x1c, started, noAnim;
    virtual ~Act05_SteerBase();
    void StartTurn();    /* 0x800173d8 */
    void Start(int anim, f32 wait);
};
void Act05_SteerBase::Start(int anim, f32 wait) {
    owner->state30c.b4 = 1;
    byte().hi.b1 = 0;
    byte().hi.b2 = 0;
    if (anim < 388) {
        animId = anim;
        noAnim = 0;
    } else {
        animId = 0;
        noAnim = 1;
    }
    delay = wait;
    owner->flags236.b5 = 1;
    if (wait <= 0.0f) StartTurn();
    else started = 0;
}
