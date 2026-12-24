/* 801d87f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_pass_post_ids */
//CPP
#include "match/ctx.h"
#include "include/shared/combat_manager.h"

typedef unsigned char u8;
struct TargetModule { char p0[0x90]; int candidates, candidate_count; char p98[0xc]; int mode; };
/* the object at Character +0x548; name and fields are guesses */
extern CombatManager *sda_m6c50;    /* first of the queued ones */
struct Station { int x0, x4, x8, xc, x10; };
struct Post { char p0[0x5c]; Station first, second; };
struct Order_801d87f4 { char p0[0x55]; u8 atFirst; char p56[0x1e]; Post *post; };
extern "C" void Ent_ACT_GUARD_pass_post_ids(Order_801d87f4 *o, CombatManager *aim) {
    TargetModule *t;
    int a, b;
    if (o->atFirst) {
        a = o->post->first.x0;
        b = o->post->first.x10;
    } else {
        a = o->post->second.x0;
        b = o->post->second.x10;
    }
    t = aim->navigator;
    t->mode = 6;
    t->candidates = a;
    t->candidate_count = b;
    if (!aim->active) {    /* the same steps as in 801d9610 */
        aim->x4 = sda_m6c50;
        sda_m6c50 = aim;
    }
    aim->active = 1;
}
