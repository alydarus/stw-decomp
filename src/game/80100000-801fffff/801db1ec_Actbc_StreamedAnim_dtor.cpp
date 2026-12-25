/* 801db1ec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__18Actbc_StreamedAnimFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
struct Character;
struct Actbc_StreamedAnim : Activity {    /* vtable 0x80331608 */
    void Finish();    /* 0x801da75c */
    virtual ~Actbc_StreamedAnim();    /* first: the compiler writes the class table 80331608 with this source */
    virtual void Update();    /* 0x801da5e8 */
    virtual void AnimEnded();    /* 0x801da5ec */
};
Actbc_StreamedAnim::~Actbc_StreamedAnim() {
    Finish();
}
