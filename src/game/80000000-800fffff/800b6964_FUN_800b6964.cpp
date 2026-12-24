/* 800b6964 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimEnded__17Activity_8031C08CFv */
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
struct Activity_8031C08C : Activity {    /* vtable 0x8031C08C */
    int state;
    char p14[0x18];
    int type;
    virtual ~Activity_8031C08C();
    void EnterEnded();    /* 0x800b69c8 */
    void HoldEnded();     /* 0x800b69cc */
    void TrackEnded();    /* 0x800b6bbc */
    void LeaveEnded();    /* 0x800b6bc0 */
    virtual void AnimEnded();
};
void Activity_8031C08C::AnimEnded() {
    switch (state) {
    case 0: EnterEnded(); break;
    case 1: HoldEnded(); break;
    case 2: TrackEnded(); break;
    case 3: LeaveEnded(); break;
    }
}
