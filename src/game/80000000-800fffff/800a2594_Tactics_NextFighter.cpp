/* Tactics_NextFighter @ 800a2594  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * 800a2774 gives Group::leader and Fighter::next. GC 800a1340/800a13bc walk eight groups from Health +0x64.
 * Xbox pair 0xa1990: iterator over Health's eight 0x14-byte slots at +0x64 (same layout as Tactics_FlagGroup). A null `prev`
 * restarts at 0; otherwise a linked follower at prev+0x43c (Xbox +0x4d8) is returned first. Then it returns the next
 * non-empty slot owner, or 0 after eight.
 * Grey decision: the slot array is read through a char * view of its base, as in Tactics_FlagGroup. Evidence: the DOL adds
 * the scaled index to the object and then loads +0x64 (0x800a25d0/0x800a25d4); plain indexing folds this into addi
 * plus lwzx. */
/* GC 80128c30 passes Character+0x310, the next subobject starts at +0x450 (8003fb64), and 8005de00 gives the Character stride. GC 800a25cc..d4 walks the read-only array; Xbox 0xa19bb..ea stops at eight. */
/* Corrections reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Ch { char p0[0x43c]; struct Ch *next; char p440[0xea0-0x440]; } Ch;
typedef struct Slot { Ch *who; char p4[0x14 - 4]; } Slot;
typedef struct Health { char p0[0x64]; Slot groups[8]; char p104[0x140-0x104]; } Health;

extern "C" Ch *Tactics_NextFighter(const Health *h, u8 *cur, Ch *prev)
{
    if (prev == 0) {
        *cur = 0;
    } else {
        if (prev->next) {
            return prev->next;
        }
        (*cur)++;
    }
    while (*cur < 8) {
        Ch *who = ((const Slot *)((const char *)&h->groups + sizeof(Slot) * *cur))->who;
        if (who) {
            return who;
        }
        (*cur)++;
    }
    return 0;
}
