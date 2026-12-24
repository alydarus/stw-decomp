/* Act65_PowerDrain_ctor @ 801c719c  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
#include "match/ctx.h"

struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "match/FP/fam11/act1f.h"
struct G { char p[0x218]; char steams[4]; };
extern "C" G *sda_m69c0;
extern "C" void *PriestessSteams_Start(void *, V4 *, int, Character *, V3 *, float);
struct Base_8032ff64 : Root {
    void *x10; int x14; float x18, x1c, x20; void *x24;
    Base_8032ff64(Character *o) : Root(o, 0x65) {
        x10 = 0;
        x1c = 0.4f;
        x18 = 0.4f;
        x20 = 0.0f;
        {
            V3 t(0.0f, 0.0f, 0.0f);
            x24 = PriestessSteams_Start(sda_m69c0->steams, &o->pos, 0, o, &t, -1.0f);
        }
    }
    virtual ~Base_8032ff64();
};
struct Act65_PowerDrain : Base_8032ff64 {
    u8 x28, x29;
    Act65_PowerDrain(Character *o, unsigned short *k);
    virtual ~Act65_PowerDrain();
};
Act65_PowerDrain::Act65_PowerDrain(Character *o, unsigned short *k) : Base_8032ff64(o) {
    o->state30c.b1 = 1;
    x10 = k;
    if (k) x14 = k[3];
    loopS(o, 0x3d, 1.0f);
    f2 = 0;
    f1 = 0;
    o->flags234.b0 = 1;
    o->hang_time = 0;
    x28 = 1;
    x29 = 0;
}
