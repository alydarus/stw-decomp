/* 800a61a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__16Act5c_ArcherFireFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
extern "C" int Character_SetHeldMissile(Character *, int);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
struct Act5c_ArcherFire : Activity {    /* vtable 0x8031BBD0 */
    virtual ~Act5c_ArcherFire();
    virtual void Update();
};
void Act5c_ArcherFire::Update() {
    static f32 readyTime = FrameTime(10);    /* 0.5, set on the first call */
    if (owner->anim.clip_id == 222 && owner->anim.time > readyTime) Character_SetHeldMissile(owner, 8);
}

/* read by 800a5bbc */
extern "C" const int D_802f56d4[5] = { 6, 0, 5, 0, 5 };
