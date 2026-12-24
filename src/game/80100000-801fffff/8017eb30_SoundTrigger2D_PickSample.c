/* SoundTrigger2D_PickSample @ 8017eb30  EXACT GC/2.7 -O4,s -str pool (worker H2) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern s32 sda13_m6630;
/* the first word of a random node (80206120 below the count at +0x10) of the list at +4 (next at +8) */
typedef struct Node8 { s32 value; u8 x4[4]; struct Node8 *next; } Node8;
typedef struct NodeList { u8 x0[4]; Node8 *first; u8 x8[8]; u8 count; } NodeList;
s32 Rng_int(char *a, s32 b);
s32 SoundTrigger2D_PickSample(NodeList *p) {
    s32 r = Rng_int((char *)&sda13_m6630, p->count - 1);
    Node8 *n = p->first;
    s32 i = 0;
    while (n != 0) {
        if (i == r) return n->value;
        n = n->next;
        i++;
    }
    return 0;
}
