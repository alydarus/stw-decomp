/* 8025c54c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Enable__5TrailFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct Trail;
struct Band {    /* see 0x80258354 */
    char p0[0xd0];
    Trail *trail;
};
extern Band *sda_m62a8;
struct Entity {
    char p0[0x14];
    void StopUpdates();    /* 0x800668a0 */
};
/* vtable 0x8033DF40; the places a fighter has passed, filled at 0x8025cd3c */
struct Trail : Entity {
    char p14[0x41a];
    u8 started;
    void Enable();
};
void Trail::Enable() {
    sda_m62a8->trail = this;
    StopUpdates();
    started = 0;
}
