/* 801bd380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Burns_StopBurningEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bda40 defines Burns and populates the 0x30-byte entries. 8027571c and 802755d0
   find and release a voice in the pool at +134. character_generated.h and health_generated.h
   identify position, stats, hp and order_next. 801bd728 copies the flame handle at +20. */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/G3/hnd.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
struct VoicePool { char p0[0x14]; };
struct EffectManager { char p0[0x134]; VoicePool voices; };
extern "C" void Character_TakeBurnDamage(Character *, int, void *, int);
extern "C" void Order_Death_RequestGibs(void *);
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
    H flame;
};
struct Burns {
    Burn burn[MAX_CHARACTERS];
    BurnCount count;
    int silent;
    void stopE(Burn *e, int f) {
        Character *o = e->who;
        if (!o->flags233.b1 && o->health.stats->flags78.b2) Character_TakeBurnDamage(o, o->health.hp, e->by, f);
        if (e->who->char_type == 0x15) Order_Death_RequestGibs(((void *)e->who->order_next));
        if (e->sound == -1) silent--;
        else {
            EffectManager *g = sda13_m69c0;
            int r = CharacterFires_FindIndex(&g->voices, e->who);
            CharacterFires_Stop(&g->voices, &r);
            e->sound = -1;
        }
        e->who->flags239.b6 = 0;
        if (e->flame.def) FxHandle_stop(&e->flame);
    }
};
extern "C" void Burns_StopBurningEffects(Burns *t, Burn *e) { t->stopE(e, 1); }
