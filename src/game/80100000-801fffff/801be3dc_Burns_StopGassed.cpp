/* 801be3dc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Burns_StopGassed; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bda40 supplies the Character and Burn layout. 801be180 sets b7 for over == 1.
 * 801be474 and 801be488 both call 8018109c. The subsequent shift matches 801bd728.
 * 801abeac takes the member at +4 and passes its list at +0xc0 to 8024a528 and 8024a6f4.
 * GC 801be55c forms count - 1 without a bounds check. 801be570 tests that entry,
 * but 801be580 releases the handle at the removal index.
 * GC 801bb320 also uses World for sda13_m69c0. The handle follows match/G3/hnd.h.
 * GC 801be4ec copies screamIn with an unsigned halfword load. */
//CPP
#include "match/ctx.h"
#include "match/G3/hnd.h"

struct Character {
    char p0[0x14];
    char at[0xc0 - 0x14];
    char pc0[0x239 - 0xc0];
    u8 rest : 6, burning : 1, b7 : 1;
};
struct Burn {
    Character *who;
    int by;
    float start, end, lit;
    int sound;
    u16 screamIn;
    u8 flags;
    int over;
    H flame;
};
extern "C" void FxHandle_play(H *, void *);

struct Burns {
    Burn burn[170];
    s8 count;
    char p1fe1[3];
    int silent;

    void removeAt(int index)
    {
        Burn *removed = &burn[index];
        if (removed->flame.obj)
            FxHandle_stop(&removed->flame);

        int last;
        for (int j = index; j < (last = count - 1); j++) {
            Burn *next = &burn[j + 1];
            if (next->flame.obj)
                FxHandle_stop(&next->flame);
            Burn *dest = &burn[j];
            *dest = *next;
            if (dest->flame.obj && dest->over == 0)
                FxHandle_play(&dest->flame, dest->who->at);
        }
        H *tail = &burn[last].flame;
        if (tail->obj)
            FxHandle_stop(&burn[index].flame);
        count--;
    }
};

struct Lst {
    int x0, n, x8;
    char **arr;
};
struct S_801abeac {
    char p0[0xc0];
    struct Lst list;
};
struct World {
    char p0[4];
    struct S_801abeac x4;
};

extern struct World *sda13_m69c0;
extern "C" void CharacterEffects_StopGassed(struct S_801abeac *, Character *);

extern "C" void Spread__5BurnsFP9Character(Burns *burns, Character *who)
{
    for (int i = 0; i < burns->count; i++) {
        Burn *burn = &burns->burn[i];
        if (burn->over == 1 && burn->who == who) {
            if (burn->sound == -1)
                burns->silent--;
            else
                CharacterEffects_StopGassed(&sda13_m69c0->x4, burn->who);
            burn->who->b7 = 0;
            if (burn->flame.obj)
                FxHandle_stop(&burn->flame);
            burns->removeAt(i);
            return;
        }
    }
}
