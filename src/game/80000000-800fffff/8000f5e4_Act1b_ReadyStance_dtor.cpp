/* 8000f5e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__17Act1b_ReadyStanceFv */
/* Field names: phys_enabled (character_generated.h). */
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
struct Character;
extern "C" void Character_PutAwayBow(Character *);
struct AnimHold { u8 x0; void Release(Character *c); };    /* Release = 0x8000f9b4, names are guesses */
struct Activity_8031BC48 : Activity { virtual ~Activity_8031BC48(); };    /* vtable 0x8031BC48, destructor 0x800a33bc (exact) */
struct Act1b_ReadyStance : Activity_8031BC48 {    /* vtable 0x803116A4 */
    int x10;
    AnimHold hold;
    virtual void Update();    /* 0x8000eef8 */
    virtual void AnimEnded();    /* 0x8000f4b0 */
    virtual ~Act1b_ReadyStance();
};
Act1b_ReadyStance::~Act1b_ReadyStance() {
    owner->flags236.b5 = 0;
    owner->flags5d0.b1 = 0;
    if (x10 == 2) {
        Character_PutAwayBow(owner);
        owner->loaded = 0;
        ((Bits8 *)owner->progress)->b1 = 0;
    }
    owner->state30c.b7 = 0;
    hold.Release(owner);
}
