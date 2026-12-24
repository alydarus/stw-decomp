/* 8025bf80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func __ct__18Actc9_FireTrailEndFP9Character; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80258354 resets Band::leader and effect2. 80258434 counts down +0xf8 before releasing
   the id at +0xf4. 8025a6e0 passes the effects block at Level +0x124 and owner to 802638ac. */
//CPP
#include "match/ctx.h"

#include "match/G3/act.h"
struct BF2 { unsigned char a : 1, f6 : 1, f5 : 1, b3 : 1, f4 : 1, c : 3; };
struct EffectSlot { int id, countdown; u8 on; };
struct Band {
    char p0[0xc8];
    Character *leader;
    char pcc[0xf4 - 0xcc];
    EffectSlot effect2;
};
struct Level {
    char p0[0x124];
    char effects[0x10];
};
extern Band *sda13_m62a8;
extern Level *sda13_m69c0;
extern char D_80448bc0[];
extern "C" int AresFires_Start(void *, int, float, Character *);
extern "C" void Hints_SetBossSituation(void *, int);
struct Actc9_FireTrailEnd : Activity {
    virtual void d0();
    Actc9_FireTrailEnd(Character *o);
};
Actc9_FireTrailEnd::Actc9_FireTrailEnd(Character *o) : Activity(o, 0xc9) {
    ((BF2 *)this)->f5 = 0;
    ((BF2 *)this)->f6 = 0;
    o->state30c.b6 = 1;
    ((BF2 *)this)->f4 = 0;
    if (o->anim.clip_id != 0xcc) loopN(o, 0xcc, 2);
    o->flags5d0.b4 = 1;
    {
        Band *g = sda13_m62a8;
        if (g->effect2.id == -1) {
            g->effect2.id = AresFires_Start(sda13_m69c0->effects, 2, -1.0f, g->leader);
            g->effect2.countdown = 0;
        }
        g->effect2.on = 1;
        Hints_SetBossSituation(D_80448bc0, 1);
    }
}
