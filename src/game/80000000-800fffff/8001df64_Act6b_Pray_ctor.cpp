/* 8001df64 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__10Act6b_PrayFP9CharacterPv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x80311908, id 0x6b; Animation slots are read through the per-character lists at 0x80336fc8 ({slot, index into the name table 0x803147ec}): slot 0x7d is GREEK\SPARTAN\Sparky_Pray. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Act6b_Pray : Activity {
    void *x10; float x14; unsigned char x18;
    virtual void d0();
    Act6b_Pray(Character *o, void *a);
};
Act6b_Pray::Act6b_Pray(Character *o, void *a) : Activity(o, 0x6b) {
    o->flags236.b5 = 1;
    o->state30c.b6 = 1;
    x10 = a;
    byte().hi.b2 = 0;
    byte().hi.b1 = 0;
    if (o->anim.clip_id != 0x7d) loop(o, 0x7d);
    x18 = 0;
    x14 = 0.0f;
}
