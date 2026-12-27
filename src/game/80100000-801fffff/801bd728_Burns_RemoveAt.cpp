/* 801bd728 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Burns_RemoveAt; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bda40 defines Burns::Light and the 0x30-byte Burn layout.
 * 801be5b4 constructs 170 entries, with the signed count at +0x1fe0.
 * 801bda40 places the flame handle at +0x20 using Character.at at +0x14.
 * GC 801bd830 forms count - 1 without a bounds check. 801bd844 tests that entry,
 * but 801bd860 releases the handle at the removal index.
 * GC 801bd7c0 copies screamIn with an unsigned halfword load. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/G3/hnd.h"

struct Character {
    char p0[0x14];
    char at[0xc0 - 0x14];
};

typedef struct Burn {
    Character *who;
    int by;
    float start;
    float end;
    float lit;
    int sound;
    u16 screamIn;
    u8 flags;
    int over;
    FxHandle flame;
} Burn;

typedef struct Burns {
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
    int silent;
} Burns;

extern "C" void FxHandle_play(FxHandle *, void *);

extern "C" void Burns_RemoveAt(Burns *burns, int *index)
{
    Burn *burn = &burns->burn[*index];
    if (burn->flame.def)
        FxHandle_stop(&burn->flame);

    int last;
    for (int i = *index; i < (last = burns->count - 1); i++) {
        Burn *next = &burns->burn[i + 1];
        if (next->flame.def)
            FxHandle_stop(&next->flame);
        Burn *dest = &burns->burn[i];
        *dest = *next;
        if (dest->flame.def && dest->over == 0)
            FxHandle_play(&dest->flame, dest->who->at);
    }
    FxHandle *tail = &burns->burn[last].flame;
    if (tail->def)
        FxHandle_stop(&burns->burn[*index].flame);
    burns->count--;
    (*index)--;
}
