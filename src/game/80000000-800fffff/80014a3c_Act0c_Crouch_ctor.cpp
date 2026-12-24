/* 80014a3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__12Act0c_CrouchFP9Characteri; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311740, id 0xc; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slots 0x77..0x79 are COMMON\crouching, crouching_looking_around, crouching_looking_around2. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act0c_Crouch : Activity {
    int x10; int x14;
    virtual void d0();
    Act0c_Crouch(Character *o, int a);
};
Act0c_Crouch::Act0c_Crouch(Character *o, int a) : Activity(o, 0xc) {
    o->state30c.b6 = 1;
    byte().hi.b2 = 1;
    byte().hi.b1 = 1;
    x14 = 0;
    x10 = 0;
    x10 = a;
    if (o->anim.clip_id < 0x77 || o->anim.clip_id > 0x79) loop(o, 0x77);
}
