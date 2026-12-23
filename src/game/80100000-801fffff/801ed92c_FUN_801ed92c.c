/* FUN_801ed92c @ 801ed92c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* PowerState follows character_hit_800468e0.h. 801ee32c counts down left.
   801edb70 sets bit 0x40 at +0x7c until 801edc04 finishes the Fallers drops.
   8004c5d8 passes +0x80 to 801ee590, which sets the Swarm byte cleared by
   801ee918 after 100 steps or 50 hits. 801ede30 reads the incoming object.
   80124c84 checks the same owner pointer at 804575a0. */
#include "match/ctx.h"

struct Swarm {
    char p0[0xf4];
    u8 active;
};

struct PowerState {
    char p0[0x38];
    f32 left;
    char p3c[0x7c - 0x3c];
    u8 : 1, dropping : 1;
    char p7d[3];
    struct Swarm swarm;
};

struct Busy_80124c84 {
    void *owner;
    int x4;
    char p8[8];
};
extern struct Busy_80124c84 D_804575A0;
void fn_801edc04(struct PowerState *);
void fn_801ede30(struct PowerState *);
void fn_801ee32c(struct PowerState *);
void fn_801ee918(struct Swarm *);

void fn_801ed92c(struct PowerState *power) {
    fn_801ede30(power);
    if (power->left != 0.0f && D_804575A0.owner == 0) {
        fn_801ee32c(power);
    }
    if (power->dropping) {
        fn_801edc04(power);
    }
    if (power->swarm.active) {
        fn_801ee918(&power->swarm);
    }
}
