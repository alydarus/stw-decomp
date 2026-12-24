/* 800b6964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Actcd_TurnToStoneFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; };
struct Actcd_TurnToStone : Activity {    /* vtable 0x8031C08C */
    int state;
    char p14[0x18];
    int type;
    virtual ~Actcd_TurnToStone();
    void LandEnded();    /* 0x800b69c8 */
    void HoldEnded();     /* 0x800b69cc */
    void TrackEnded();    /* 0x800b6bbc */
    void LeaveEnded();    /* 0x800b6bc0 */
    virtual void AnimEnded();
};
void Actcd_TurnToStone::AnimEnded() {
    switch (state) {
    case 0: LandEnded(); break;
    case 1: HoldEnded(); break;
    case 2: TrackEnded(); break;
    case 3: LeaveEnded(); break;
    }
}
