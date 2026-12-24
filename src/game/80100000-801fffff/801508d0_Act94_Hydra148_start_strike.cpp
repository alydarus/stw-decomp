/* Act94_Hydra148_start_strike @ 801508d0  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * +0x20 is the target whose activity 0x80150fd8 changes via 0x80020e54. 0x8014f640 switches on +0x28.
 * +0x254 is the id of the activity that lies at +0x24c of a character. */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Character;
struct X1 { char p[0x254]; int activity_id; };
struct X2 { char p[0x3d4]; Character *target; };
struct G { char p[0x2ec]; X1 *a[8]; X2 *b[8]; };
extern "C" G *HydraHeads_Get(void);
extern Character *sda13_m7708;
struct A1 : Activity { char p10[0x20 - 0x10]; Character *target; char p24[4]; int phase; A1(); };
static const float kS = 1.0f;
extern "C" void Act94_Hydra148_start_strike(A1 *a) {
    static float s = kS;
    loopS(a->owner, 0x31, s);
    {
        Character *v = a->target;
        G *g = HydraHeads_Get();
        for (signed char i = 0; i < 7; i++) {
            G *e = (G *)((char *)g + i * 4);
            if (e->a[0]->activity_id == 0x94) e->b[0]->target = sda13_m7708;
            else e->b[0]->target = v;
        }
    }
    a->phase = 2;
}
