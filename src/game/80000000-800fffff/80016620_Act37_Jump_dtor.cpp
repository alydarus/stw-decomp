/* 80016620 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Act37_JumpFv */
/* Class table 803117e0: the class declares its destructor first, so the compiler writes the table with this source. */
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
#include "include/sound.h"
extern "C" void FxHandle_stop(FxHandle *);
static inline void Stop(FxHandle *h) { if (h->def) FxHandle_stop(h); }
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
    virtual ~Act37_Jump();
    int x10;
    FxHandle fx;
    virtual void Update();    /* 0x80015b7c */
    virtual void AnimEnded();    /* 0x80016174 */
};
Act37_Jump::~Act37_Jump() {
    Stop(&fx);
    ((CharacterFns *)owner)->EndLock();
    owner->flags234.b0 = 0;
    ((CharacterFns *)owner)->SetProgressB3(false);
}
