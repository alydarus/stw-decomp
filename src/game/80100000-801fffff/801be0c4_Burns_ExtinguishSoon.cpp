/* 801be0c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Burns_ExtinguishSoon; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 801bda40 defines Burns::Light and the 0x30-byte Burn layout.
 * 801be5b4 constructs 170 entries, with the signed count at +0x1fe0.
 * 801bda40 sets screamIn at +0x18 and places the flame handle at +0x20. */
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
    short screamIn;
    char p1a[2];
    int over;
    H flame;
} Burn;

typedef struct Burns {
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
    int silent;
} Burns;

typedef struct Clock { float now, step, x8; } Clock;
extern Clock D_80360434;

extern "C" void SoundSystem_PlayCharacterSound(Character *, int, int);

extern "C" void Burns_ExtinguishSoon(Burns *burns, Character *who, f32 unused)
{
    static float s = 0.33333f;
    for (int i = 0; i < burns->count; i++) {
        Burn *burn = &burns->burn[i];
        if (burn->over == 0 && burn->who == who) {
            burn->end = s + D_80360434.now;
            burn->screamIn = 0;
            H *flame = &burn->flame;
            if (flame->def)
                FxHandle_stop(flame);
            SoundSystem_PlayCharacterSound(burn->who, 0x1f, -1);
            return;
        }
    }
}
