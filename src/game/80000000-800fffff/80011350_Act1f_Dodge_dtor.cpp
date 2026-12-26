/* 80011350 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__11Act1f_DodgeFv; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Class table 8031167c: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Character;
extern "C" char D_803C8678[];
extern "C" void Burns_Extinguish(void *, Character *);
/* functions of this file on the shared Character */
struct CharacterFns : Character {
    void EndLock() {
        flags233.b6 = 1;
        flags233.b7 = 0;
    }
};
struct Act1f_Dodge : Activity {    /* vtable 0x8031167C */
    virtual ~Act1f_Dodge();
    int x10;
    Bits8 x14;
    virtual void Update();    /* 0x800108c0 */
    virtual void AnimEnded();    /* 0x800110f4 */
};
Act1f_Dodge::~Act1f_Dodge() {
    if (x14.b2 && owner->flags239.b6) Burns_Extinguish(D_803C8678, owner);
    ((CharacterFns *)owner)->EndLock();
    owner->gravity_enabled = 1;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    byte().hi.b1 = 1;    /* set twice in the original: stb at 0x800113e4 and 0x800113f0 */
}
