/* fn8017f13c @ 8017f13c  EXACT GC/2.7 -O4,s -str pool (worker H2); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 8017ef58 and 8017f1a4 append SampleNode entries and increment samples.
 * GC 80206120 supplies the index into that list. */
#include "match/ctx.h"

typedef struct SampleNode {
    s32 sample;
    struct SampleNode *prev, *next;
} SampleNode;

typedef struct {
    SampleNode *first, *last;
} SampleList;

typedef struct {
    int x0;
    u8 x4, x5;
    u8 samples;
    SampleList list;
} Sound_8017ef58;

extern s32 sda13_m6630;
s32 fn_80206120(void *rng, s32 max);

s32 fn_8017f13c(Sound_8017ef58 *sound) {
    s32 index = fn_80206120(&sda13_m6630, sound->samples - 1);
    SampleNode *node = sound->list.first;
    s32 i;

    for (i = 0; node != 0; node = node->next, i++) {
        if (i == index) {
            return node->sample;
        }
    }
    return 0;
}
