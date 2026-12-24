/* Act63_PowerballVolley_ctor @ 801c5050  EXACT GC/2.7 - alydarus (AI-generated, worker FP); polished by gama20000 (AI-generated: GPT-6.3 Astra) */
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
    Base_8032ff64(Character *o, int id) : Root(o, id) {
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
struct Act63_PowerballVolley : Base_8032ff64 {
    int x28; s8 x2c; char p2d[0x38 - 0x2d]; int x38;
    Act63_PowerballVolley(Character *o, unsigned short *k, int n);
    virtual ~Act63_PowerballVolley();
};
Act63_PowerballVolley::Act63_PowerballVolley(Character *o, unsigned short *k, int n) : Base_8032ff64(o, 0x63) {
    o->state30c.b1 = 1;
    o->flags233.b7 = 0;
    o->flags233.b6 = 0;
    x10 = k;
    if (k) x14 = k[3];
    x28 = n;
    loopS(o, 0x3b, 1.0f);
    f2 = 0;
    f1 = 0;
    x38 = 0;
    x2c = -1;
    o->flags234.b0 = 1;
    o->hang_time = 0;
}
