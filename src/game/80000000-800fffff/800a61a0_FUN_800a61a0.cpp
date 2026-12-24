/* 800a61a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__17Activity_8031BBD0Fv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
extern "C" int Character_SetHeldMissile(Character *, int);
static inline f32 FrameTime(int frame) { return 0.05f * frame; }
struct Activity_8031BBD0 : Activity {    /* vtable 0x8031BBD0 */
    virtual ~Activity_8031BBD0();
    virtual void Update();
};
void Activity_8031BBD0::Update() {
    static f32 readyTime = FrameTime(10);    /* 0.5, set on the first call */
    if (owner->anim.clip_id == 222 && owner->anim.time > readyTime) Character_SetHeldMissile(owner, 8);
}
