/* 800ace90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func NextImpactLevel3Anim; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* character_generated.h gives Health at +0x310. health_generated.h and battlestats_generated.h give stats, muller counters and block thresholds. GC 800acd9c and 800ace90 use signed byte comparisons. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"

typedef unsigned char u8;
typedef signed char s8;
#define D4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    D4(a); D4(b); D4(c); D4(d); D4(e); D4(f); D4(g); D4(h); D4(i); D4(j); D4(k); virtual u8 f44();
};
struct OwnActivity { char p[4]; Character *owner; char p8[0x18]; Bits8 f20; };
extern "C" u8 sda_m7252;
extern "C" s8 sda_m7251;
extern "C" u8 sda_m7250;
extern "C" s8 sda_m724f;
extern "C" int NextImpactLevel3Anim(OwnActivity *o, u8 flag) {
    Character *e;
    if (!sda_m7251) {
        sda_m7252 = 0;
        sda_m7251 = 1;
    }
    if (!sda_m724f) {
        sda_m7250 = 0;
        sda_m724f = 1;
    }
    e = o->owner;
    if (e->health.muller_count_b >= e->health.stats->totally_mullered_block_count && !e->health.flags42.b3 && !((CharacterCalls *)e)->f44() && flag) {
        o->f20.b3 = 1;
        o->owner->health.flags42.b3 = 1;
        return 0x30;
    }
    o->owner->health.flags42.b3 = 0;
    if (flag) {
        int r = sda_m7252 + 0x94;
        if (++sda_m7252 == 3) sda_m7252 = 0;
        return r;
    } else {
        int r = sda_m7250 + 0x91;
        if (++sda_m7250 == 3) sda_m7250 = 0;
        return r;
    }
}
