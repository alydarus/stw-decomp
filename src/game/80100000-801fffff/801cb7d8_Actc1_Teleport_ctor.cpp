/* 801cb7d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__14Actc1_TeleportFP9CharacterPvif; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Names: owner of the activity as in gc_types.h. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
extern char D_803af484[];
extern "C" void SoundEvents_PlayOnCharacter(void *, int, Character *);
struct Actc1_Teleport : Activity {
    void *x10; int x14; float x18; u8 x1c; int x20;
    virtual void d0();
    Actc1_Teleport(Character *o, void *a, int b, float f);
};
Actc1_Teleport::Actc1_Teleport(Character *o, void *a, int b, float f) : Activity(o, 0xc1) {
    x10 = a;
    x14 = b;
    x18 = f;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    o->flags233.b7 = 0;
    o->flags233.b6 = 0;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    loopN(o, 0xcf, 2);
    o->flags5d0.b3 = 1;
    x20 = 0;
    x1c = 0;
    SoundEvents_PlayOnCharacter(D_803af484, 0x89, o);
    o->state30c.b6 = 1;
}
