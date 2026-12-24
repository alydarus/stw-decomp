/* 8014c924 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_start_strain */
//CPP
#include "match/ctx.h"

typedef float f32;
struct Character;
struct HydraPlan { char p0[0x24]; Character *speaker; };
/* leads one head of the hydra (as in 8014cdb8) */
struct HydraHead {
    char p0[0x20];
    Character *actor;
    char p24[0x58 - 0x24];
    int state;
    char p5c[0x80 - 0x5c];
    f32 waited;
    int strain_kind;
};
extern "C" HydraPlan *HydraHeads_Get();
extern "C" void Ent_ACT_HYDRA_HEAD_set_state(HydraHead *, int state);
extern "C" void Ent_ACT_HYDRA_HEAD_start_strain(HydraHead *guide, int a) {
    if (guide->state == 8 || guide->state == 9 || guide->state == 13 || guide->state == 11) {
        HydraPlan *plan = HydraHeads_Get();
        if (guide->actor != plan->speaker) return;
    }
    Ent_ACT_HYDRA_HEAD_set_state(guide, 5);
    guide->waited = 0.0f;
    guide->strain_kind = a;
}
