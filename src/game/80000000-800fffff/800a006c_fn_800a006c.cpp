/* fn_800a006c @ 800a006c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 800a0080..94 uses the signed group index unchecked. GC 800a13dc/800a1580 assign and release the slot at +0x445. Group flags at +0x13 follow 800a2774.
 * GC 8009ffd8 and 800a281c establish the forwarded r5 byte; 800a008c and 800a0154 pass the slot index as a byte to 800a27dc.
 * GC 800a0090/94 forms the indexed row then applies +0x64. GC 800a1d5c..68 counts eight slots at a stride of 0x14; 8009fff4..800a0000 wraps the caller's slot index.
 * GC 800a27f0 loads the slot owner and 800a2864 reads owner+0x548; 800a2840/2bb0 retains and returns a Character pointer. The sole caller 8009ffe0 ignores this result.
 * GC 800a2564/800a252c read Health+0x119. GC 8009f3a0 writes Health+0x13c; the next subobject starts at Character+0x450 in 8003fb64.
 */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/health_generated.h"

typedef struct F8 { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; } F8;
typedef struct SlotOwner { char p0[0x445]; u8 slot; char p446[0xea0 - 0x446]; } SlotOwner;
typedef struct Slot { SlotOwner *who; char p4[0x13 - 4]; F8 flags13; } Slot;
typedef struct HealthSlots { Health prefix; char p44[0x64 - sizeof(Health)]; Slot groups[8]; char p104[0x119 - 0x104]; u8 x119; char p11a[0x140 - 0x11a]; } HealthSlots;

extern "C" {
SlotOwner *fn_800a27dc(Slot *s, u8 i, u8 sel);
int clear_flag(HealthSlots *h, s8 i);
int fn_800a24f8(HealthSlots *h, s8 i, SlotOwner *who);

}
extern "C" SlotOwner *fn_800a006c(HealthSlots *h, s8 i, u8 sel)
{
    char *base = reinterpret_cast<char *>(&h->groups);
    Slot *s = reinterpret_cast<Slot *>(base + i * (int)sizeof(Slot));
    SlotOwner *was = s->who;
    SlotOwner *r = fn_800a27dc(s, i, sel);
    SlotOwner *who;

    if (was != 0 && s->who != was) {
        clear_flag(h, i);
    }
    who = s->who;
    if (who != 0) {
        if (!s->flags13.m80 && who->slot == 1) {
            fn_800a24f8(h, i, who);
        } else if (s->flags13.m80 && who->slot != 1) {
            clear_flag(h, i);
        }
    }
    return r;
}
