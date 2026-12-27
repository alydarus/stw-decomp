/* Burns_StopGassedEffects @ 801bd6ac  EXACT GC/2.7 -O4,s (passthru [(0, 0), (0, 0), 'bitf']) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bda40 defines Burns::Light and the 0x30-byte Burn layout.
 * 801be5b4 constructs 170 entries, with the signed count at +0x1fe0.
 * 801be3dc clears the same b7 flag, tests the sound and releases the handle at +0x20.
 * 801abeac takes the member at +4 and passes its list at +0xc0 to 8024a528 and 8024a6f4.
 * GC 801bb320 also uses World for sda13_m69c0. The handle follows match/G3/hnd.h. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

#include "include/sound.h"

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
    FxHandle flame;
} Burn;

typedef struct Burns {
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
    int silent;
} Burns;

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
extern void CharacterEffects_StopGassed(struct S_801abeac *, Character *);
extern void FxHandle_stop(FxHandle *);

void Burns_StopGassedEffects(Burns *burns, Burn *burn)
{
    if (burn->sound == -1)
        burns->silent--;
    else
        CharacterEffects_StopGassed(&sda13_m69c0->x4, burn->who);

    burn->who->flags239.b7 = 0;
    if (burn->flame.def)
        FxHandle_stop(&burn->flame);
}
