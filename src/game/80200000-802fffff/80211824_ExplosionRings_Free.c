/* ExplosionRings_Free @ 80211824 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) empty counted loop */
#include "match/ctx.h"
typedef struct S80211824 {
    char p0[0x4];
    s32 x4;
    void *x8;
    void *xc;
} S80211824;
extern char __dt__13ExplosionRingFv[];
s32 Memory_Free(void *);
s32 __destroy_new_array(void *, void *);
void ExplosionRings_Free(S80211824 *arg0) {
    int i;
    int n = arg0->x4;
    for (i = 0; i < n; i++) {
    }
    arg0->x4 = 0;
    if (arg0->x8 != 0U) {
        __destroy_new_array(arg0->x8, __dt__13ExplosionRingFv);
        arg0->x8 = 0U;
    }
    if (arg0->xc != 0U) {
        Memory_Free(arg0->xc);
        arg0->xc = 0U;
    }
}
