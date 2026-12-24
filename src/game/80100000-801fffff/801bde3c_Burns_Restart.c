/* Burns_Restart @ 801bde3c  EXACT GC/2.7 -O4,s -str pool (sm) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bda40 defines Burns::Light and the 0x30-byte Burn layout.
 * 801be5b4 constructs 170 entries, with the signed count at +0x1fe0.
 * 801bde78..84 loads Clock.now from 80360434. 801bda40 sets burning at +0x239. */
#include "match/ctx.h"

typedef struct Character {
    char p0[0x239];
    u8 rest : 6, burning : 1, b7 : 1;
} Character;

typedef struct Burn {
    Character *who;
    int by;
    float start;
    float end;
    float lit;
    int sound;
    short screamIn;
    char p1a[2];
    int over;
    char p20[0x10];
} Burn;

typedef struct Burns {
    Burn burn[170];
    s8 count;
    char p1fe1[3];
    int silent;
} Burns;

typedef struct Clock { float now, step, x8; } Clock;
extern Clock D_80360434;

void Burns_Restart(Burns *burns, Character *who)
{
    int i;
    s8 count;

    if (!who->burning)
        return;

    count = burns->count;
    for (i = 0; i < count; i++) {
        Burn *burn = &burns->burn[i];
        if (burn->over == 0 && burn->who == who) {
            float duration = burn->end - burn->start;
            burn->start = D_80360434.now;
            burn->end = duration + D_80360434.now;
            return;
        }
    }
}
