/* Acta3_HydraHeadHitReact_ctor @ 80154fa8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x80323998; it stores the activity id 0xa3 at +8. Its caller 0x8014ed30 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
extern Character *sda13_m7708;
extern char D_803af484[];
extern "C" void fn_80204340(void *, int, Character *);
struct Acta3_HydraHeadHitReact : Activity {
    float x10; u8 x14; char p15[3]; int x18; u8 x1c, x1d; char p1e[2]; V4 v;
    virtual void d0();
    Acta3_HydraHeadHitReact(Character *o);
};
Acta3_HydraHeadHitReact::Acta3_HydraHeadHitReact(Character *o) : Activity(o, 0xa3) {
    o->state30c.b0 = 1;
    o->flags308.b2 = 0;
    ((BF *)this)->f5 = 0;
    ((BF *)this)->f6 = 0;
    {
        Character *p = sda13_m7708;
        v.x = p->pos.x;
        v.y = p->pos.y;
        v.z = p->pos.z;
        v.w = p->pos.w;
    }
    o->flags234.b0 = 1;
    o->hang_time = 0;
    o->flags236.b6 = 1;
    x14 = 0;
    if (o->anim.clip_id != 0x32) loopN(o, 0x32, 2);
    x10 = -1.0f;
    x18 = -1;
    x1c = 0;
    x1d = 0;
    o->flags233.b6 = 1;
    o->flags233.b7 = 0;
    ((Character *)o)->health.mode = 0;
    fn_80204340(D_803af484, 0x77, o);
}
