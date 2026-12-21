/* Acta3_HydraHeadHitReact_dtor @ 801556c0  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), (0, 0), (0, 0), 'bitf']) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323998. The constructor 0x80154fa8 installs that vtable and stores the activity id 0xa3 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
    struct Bits flags233, flags234, flags235, flags236;
    char p237[0x34c - 0x237];
    int health_mode;    /* named as in 0x80154220 */
};
struct Activity {
    struct Bits flags;
    u8 x1[3];
    struct Character *owner;
    int id;
    void *vtable;
    char p10[8];
    int effect;    /* entry of the pool, -1: none (0x801551b8 takes it with 0x80279ae4) */
};
struct EffectPool { int capacity, count; };
struct Effects {
    char p0[0x158];
    struct EffectPool effects;
};
struct HydraHeads;
extern struct Effects *sda13_m69c0;
extern char D_80323998[];
void fn_80279bf4(struct EffectPool *, int *);
struct HydraHeads *fn_80155e18(void);
void fn_8014abe8(struct HydraHeads *);
void fn_80022bbc(struct Activity *, int);    /* __dt__8ActivityFv */

struct Activity *Acta3_HydraHeadHitReact_dtor(struct Activity *act) {
    if (act != 0) {
        act->vtable = D_80323998;
        {
            struct Character *owner = act->owner;
            owner->flags233.b1 = 1;
            owner->flags233.b0 = 0;
        }
        act->flags.b5 = 1;
        act->flags.b6 = 1;
        if (act->effect != -1) fn_80279bf4(&sda13_m69c0->effects, &act->effect);
        fn_8014abe8(fn_80155e18());
        act->owner->health_mode = 0;
        fn_80022bbc(act, 0);
    }
    return act;
}
