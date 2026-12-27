/* Burns_IsPastHalf @ 801bda10  EXACT GC/2.7 -O4,s -str pool (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bd890 passes a Burn. 801bda40 sets start and end at +8 and +0xc.
 * 801bda1c reads Clock.now at 80360434. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef struct Character Character;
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
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
    int silent;
} Burns;

typedef struct Clock { float now, step, x8; } Clock;
extern Clock D_80360434;

int Burns_IsPastHalf(Burns *burns, const Burn *burn)
{
    float end = burn->end;
    return end - D_80360434.now < 0.5f * (end - burn->start);
}
