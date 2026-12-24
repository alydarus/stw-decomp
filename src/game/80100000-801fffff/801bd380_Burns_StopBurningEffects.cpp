/* 801bd380 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func Burns_StopBurningEffects; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801bda40 defines Burns and populates the 0x30-byte entries. 8027571c and 802755d0
   find and release a voice in the pool at +134. character_generated.h and health_generated.h
   identify position, stats, hp and order_next. 801bd728 copies the flame handle at +20. */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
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
extern "C" void Character_TakeBurnDamage(Character *, int, int, int);
extern "C" void fn_80206810(void *);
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
    void stopE(Burn *e, int f) {
        Character *o = e->who;
        if (!o->f233.b1 && o->stats->f78.b2) Character_TakeBurnDamage(o, o->hp, e->by, f);
        if (e->who->kind == 0x15) fn_80206810(e->who->order_next);
        if (e->sound == -1) silent--;
        else {
            EffectManager *g = sda13_m69c0;
            int r = fn_8027571c(&g->voices, e->who);
            fn_802755d0(&g->voices, &r);
            e->sound = -1;
        }
        e->who->f239.b6 = 0;
        if (e->flame.obj) FxHandle_stop(&e->flame);
    }
};
extern "C" void Burns_StopBurningEffects(Burns *t, Burn *e) { t->stopE(e, 1); }
