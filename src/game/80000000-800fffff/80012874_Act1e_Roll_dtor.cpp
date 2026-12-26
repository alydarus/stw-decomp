/* 80012874 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__10Act1e_RollFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 80311654: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
/* Character+0x44 is gravity_enabled in include/character_generated.h. GC 80040bec tests it before integrating motion. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; };
struct Act1e_Roll : Activity {    /* vtable 0x80311654 */
    virtual ~Act1e_Roll();
    virtual void Update();    /* 0x8001254c */
    virtual void AnimEnded();    /* 0x800127b0 */
};
Act1e_Roll::~Act1e_Roll() {
    owner->flags233.b7 = 0;
    owner->gravity_enabled = 1;
}
