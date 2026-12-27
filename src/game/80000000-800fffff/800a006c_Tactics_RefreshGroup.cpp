/* Tactics_RefreshGroup @ 800a006c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8009ffd8 and 800a281c establish the forwarded r5 byte; 800a008c and 800a0154 pass the slot index as a byte to 800a27dc.
 * GC 800a0090/94 forms the indexed row then applies +0x64. GC 800a1d5c..68 counts eight slots at a stride of 0x14; 8009fff4..800a0000 wraps the caller's slot index.
 * GC 800a27f0 loads the slot owner and 800a2864 reads owner+0x548; 800a2840/2bb0 retains and returns a Character pointer. The sole caller 8009ffe0 ignores this result.
 * GC 800a2564/800a252c read Health+0x119. GC 8009f3a0 writes Health+0x13c; the next subobject starts at Character+0x450 in 8003fb64.
 */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"


extern "C" {
Character *Group_Refresh(AttackGroup *s, u8 i, u8 sel);
int Tactics_UnflagGroup(Health *h, s8 i);
int Tactics_FlagGroup(Health *h, s8 i, Character *who);

}
extern "C" Character *Tactics_RefreshGroup(Health *h, s8 i, u8 sel)
{
    char *base = reinterpret_cast<char *>(&h->groups);
    AttackGroup *s = reinterpret_cast<AttackGroup *>(base + i * (int)sizeof(AttackGroup));
    Character *was = s->leader;
    Character *r = Group_Refresh(s, i, sel);
    Character *who;

    if (was != 0 && s->leader != was) {
        Tactics_UnflagGroup(h, i);
    }
    who = s->leader;
    if (who != 0) {
        if (!s->flags.b0 && who->health.slot == 1) {
            Tactics_FlagGroup(h, i, who);
        } else if (s->flags.b0 && who->health.slot != 1) {
            Tactics_UnflagGroup(h, i);
        }
    }
    return r;
}
