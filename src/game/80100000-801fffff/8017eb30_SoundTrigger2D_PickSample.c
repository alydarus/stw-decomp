/* SoundTrigger2D_PickSample @ 8017eb30  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/sound.h"
extern s32 sda13_m6630;
/* the first word of a random node (80206120 below the count at +0x10) of the list at +4 (next at +8) */
s32 Rng_int(char *a, s32 b);
void *SoundTrigger2D_PickSample(SoundTrigger2D *p) {
    s32 r = Rng_int((char *)&sda13_m6630, p->samples - 1);
    SampleNode *n = p->first;
    s32 i = 0;
    while (n != 0) {
        if (i == r) return n->sample;
        n = n->next;
        i++;
    }
    return 0;
}
