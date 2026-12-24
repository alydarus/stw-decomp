/* 80016620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Act37_JumpFv */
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
struct FxHandle;
extern "C" void FxHandle_stop(FxHandle *);
struct FxHandle { int x0; void *effect; void Stop() { if (effect) FxHandle_stop(this); } };
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void SetProgressB3(bool on) {
        if (char_type == 0) ((Bits8 *)progress)->b4 = on;
    }
    void EndLock() {
        flags233.b6 = 1;
        flags233.b7 = 0;
    }
};
struct Act37_Jump : Activity {    /* vtable 0x803117E0 */
    int x10;
    FxHandle fx;
    virtual void Update();    /* 0x80015b7c */
    virtual void AnimEnded();    /* 0x80016174 */
    virtual ~Act37_Jump();
};
Act37_Jump::~Act37_Jump() {
    fx.Stop();
    ((CharacterFns *)owner)->EndLock();
    owner->flags234.b0 = 0;
    ((CharacterFns *)owner)->SetProgressB3(false);
}
