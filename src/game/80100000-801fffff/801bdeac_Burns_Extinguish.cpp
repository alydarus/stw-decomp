/* 801bdeac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Burns_Extinguish; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bda40 defines Burns and populates the 0x30-byte entries. 8027571c and 802755d0
   find and release a voice in the pool at +134. character_generated.h and health_generated.h
   identify position, stats, hp and order_next. 801bd728 copies the flame handle at +20.
   801be078..80 forms the last object offset (index * 0x30 + 0x24) before the indexed load. */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
extern "C" void FxHandle_play(H *, void *);
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct BattleStats { char p[0x78]; B8 f78; };
struct Character {
    char p0[0x14];
    float pos[4];
    char p24[0xc4 - 0x24];
    int kind;
    char pc8[0x233 - 0xc8];
    B8 f233;
    char p234[5];
    B8 f239;
    char p23a[0x310 - 0x23a];
    BattleStats *stats;
    char p314[6];
    s16 hp;
    char p31c[0x544 - 0x31c];
    void *order_next;
};
struct VoicePool { char p0[0x14]; };
struct EffectManager { char p0[0x134]; VoicePool voices; };
extern "C" void Character_TakeBurnDamage(Character *, short, int, unsigned char);
extern "C" int fn_8027571c(void *, Character *);
extern "C" void fn_802755d0(void *, int *);
extern EffectManager *sda13_m69c0;
struct Burn {
    Character *who;
    int by;
    float start, end, lit;
    int sound;
    u16 screamIn;
    u8 x1a;
    int over;
    H flame;
};
struct Burns {
    Burn burn[170];
    s8 count;
    char pad[3];
    int silent;
};
extern "C" void Burns_Extinguish(Burns *t, Character *key) {
    int i;
    for (i = 0; i < t->count; i++) {
        Burn *e = &t->burn[i];
        if (e->over == 0 && e->who == key) {
            if (!key->f233.b1 && key->stats->f78.b2) Character_TakeBurnDamage(key, (short)(key->hp), e->by, (unsigned char)(0));

            if (e->sound == -1) t->silent--;
            else {
                EffectManager *g = sda13_m69c0;
                int r = fn_8027571c(&g->voices, e->who);
                fn_802755d0(&g->voices, &r);
            }
            e->who->f239.b6 = 0;
            if (e->flame.obj) FxHandle_stop(&e->flame);
            if (e->flame.obj) FxHandle_stop(&e->flame);
            {
                int k;
                int j;
                for (j = i; j < (k = t->count - 1); j++) {
                    Burn *n = &t->burn[j + 1];
                    Burn *d;
                    if (n->flame.obj) FxHandle_stop(&n->flame);
                    d = &t->burn[j];
                    *d = *n;
                    if (d->flame.obj && d->over == 0) FxHandle_play(&d->flame, d->who->pos);
                }
                void **lastObject = &t->burn[k].flame.obj;
                if (*lastObject) FxHandle_stop(&e->flame);
            }
            t->count--;
            return;
        }
    }
}
