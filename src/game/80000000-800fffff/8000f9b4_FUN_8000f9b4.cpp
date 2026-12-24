/* 8000f9b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Release__8AnimHoldFP9Character */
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
struct AnimHold { u8 x0; void Release(Character *c); };    /* member at +0x14 of activity 0x803116A4 (0x8000f67c); names are guesses */
void AnimHold::Release(Character *c) { c->anim.flags.b1 = 0; }
