/* 80011c90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__16Act1e_RollAroundFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* Character+0x44 is phys_enabled in include/character_generated.h. GC 80040bec tests it before integrating motion. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Act1e_RollAround : Activity {    /* vtable 0x80311668 */
    virtual void Update();    /* 0x800119d8 */
    virtual void AnimEnded();    /* 0x80011bcc */
    virtual ~Act1e_RollAround();
};
Act1e_RollAround::~Act1e_RollAround() {
    owner->flags233.b7 = 0;
    owner->phys_enabled = 1;
}
