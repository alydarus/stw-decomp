/* 801bdeac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_Extinguish; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bda40 defines Burns and populates the 0x30-byte entries. 8027571c and 802755d0
   find and release a voice in the pool at +134. character_generated.h and health_generated.h
   identify position, stats, hp and order_next. 801bd728 copies the flame handle at +20.
   801be078..80 forms the last object offset (index * 0x30 + 0x24) before the indexed load. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/G3/hnd.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
extern "C" void FxHandle_play(FxHandle *, void *);
struct VoicePool { char p0[0x14]; };
struct EffectManager { char p0[0x134]; VoicePool voices; };
extern "C" void Character_TakeBurnDamage(Character *, short, void *, unsigned char);
extern "C" int CharacterFires_FindIndex(void *, Character *);
extern "C" void CharacterFires_Stop(void *, int *);
extern EffectManager *sda13_m69c0;
struct Burn {
    Character *who;
    void *by;
    float start, end, lit;
    int sound;
    u16 screamIn;
    u8 x1a;
    int over;
    FxHandle flame;
};
struct Burns {
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
    int silent;
};
extern "C" void Burns_Extinguish(Burns *t, Character *key) {
    int i;
    for (i = 0; i < t->count; i++) {
        Burn *e = &t->burn[i];
        if (e->over == 0 && e->who == key) {
            if (!key->flags233.b1 && key->health.stats->flags78.b2) Character_TakeBurnDamage(key, (short)(key->health.hp), e->by, (unsigned char)(0));

            if (e->sound == -1) t->silent--;
            else {
                EffectManager *g = sda13_m69c0;
                int r = CharacterFires_FindIndex(&g->voices, e->who);
                CharacterFires_Stop(&g->voices, &r);
            }
            e->who->flags239.b6 = 0;
            if (e->flame.def) FxHandle_stop(&e->flame);
            if (e->flame.def) FxHandle_stop(&e->flame);
            {
                int k;
                int j;
                for (j = i; j < (k = t->count - 1); j++) {
                    Burn *n = &t->burn[j + 1];
                    Burn *d;
                    if (n->flame.def) FxHandle_stop(&n->flame);
                    d = &t->burn[j];
                    *d = *n;
                    if (d->flame.def && d->over == 0) FxHandle_play(&d->flame, (&d->who->pos.x));
                }
                SoundDef3D **last = &t->burn[k].flame.def;
                if (*last) FxHandle_stop(&e->flame);
            }
            t->count--;
            return;
        }
    }
}
