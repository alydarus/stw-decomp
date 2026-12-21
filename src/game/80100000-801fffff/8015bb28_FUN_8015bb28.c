/* fn_8015bb28 @ 8015bb28  EXACT GC/2.7 -O4,s (variant base-np) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 0x8015f7dc registers this destructor for D_803a912c. StopAll and ~AnimSounds
 * visit the same four members in opposite orders. The last test is the delete flag. */
#include "match/ctx.h"
typedef struct { char p0[0x1c]; } AnimSounds;
typedef struct { AnimSounds sounds[4]; } T_803a912c;
void fn_80204da8(AnimSounds *);
void fn_80204ac8(AnimSounds *, int);
void fn_80268d78(void *);

T_803a912c *fn_8015bb28(T_803a912c *p, s16 del) {
    if (p) {
        fn_80204da8(&p->sounds[0]);
        fn_80204da8(&p->sounds[1]);
        fn_80204da8(&p->sounds[2]);
        fn_80204da8(&p->sounds[3]);
        fn_80204ac8(&p->sounds[3], -1);
        fn_80204ac8(&p->sounds[2], -1);
        fn_80204ac8(&p->sounds[1], -1);
        fn_80204ac8(&p->sounds[0], -1);
        if (del > 0) fn_80268d78(p);
    }
    return p;
}
