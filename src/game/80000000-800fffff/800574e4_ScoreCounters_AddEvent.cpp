/* 800574e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreCounters_AddEvent */
/* Field names: state, clock, ratio, hits, chain as in 80057c50; level0 to level3: the points of the four grades, which 80058a28 lets run down */
/* Field names: progress (character_generated.h); score (800585ec). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct TF { float v; TF(float x) : v(x) {} };
struct TI { int n; TI() : n(0) {} };
struct PlayerProgress { char p0[0xd0]; char score[4]; };     /* 800585ec */
struct O { int state; char p4[0x16c - 4]; float x16c; char p170[4]; float level0; char p178[0x188 - 0x178]; float level1; char p18c[0x19c - 0x18c]; float level2;
    char p1a0[0x1b0 - 0x1a0]; float level3; char p1b4[0x1c0 - 0x1b4]; float clock; char p1c4[0x1cc - 0x1c4]; float ratio; int hits; int chain; };
extern "C" Character *sda_m7708;
extern "C" void fn_800588c8(void *);
static inline void add(O *o, float v) {
    o->x16c += v;
    o->level0 += v;
    o->level1 += v;
    o->level2 += v;
    o->level3 += v;
}
extern "C" void ScoreCounters_AddEvent(O *o, unsigned int e) {
    static TF s0(1.0f);
    static TF s1(2.0f);
    static TF s2(-0.1f);
    static TF s3(-5.0f);
    static TF s4(15.0f);
    static TF s5(10.0f);
    static TF s6(-2.5f);
    static TF s7(-10.0f);
    static TF s8(7.5f);
    static TF s9(0.5f);
    static TF s10(-0.1f);
    static TF s11(-2.0f);
    static TF s12(5.0f);
    static TI c0;
    static TI c1;
    static TI c2;
    static TI c3;
    static TI c4;
    static TI c5;
    static TI c6;
    static TI c7;
    static TI c8;
    static TI c9;
    static TI c10;
    static TI c11;
    static TI c12;
    switch (e) {
    case 3:
        add(o, s2.v);
        fn_800588c8(sda_m7708->progress->score);
        c0.n++;
        break;
    case 4:
        add(o, s3.v);
        fn_800588c8(sda_m7708->progress->score);
        c2.n++;
        break;
    case 7:
        add(o, s4.v);
        c3.n++;
        break;
    case 8:
        add(o, s5.v);
        c4.n++;
        break;
    case 9:
        add(o, s6.v);
        c5.n++;
        break;
    case 10:
        add(o, s7.v);
        c6.n++;
        break;
    case 0:
        add(o, s0.v);
        c7.n++;
        o->hits++;
        break;
    case 1:
        add(o, s1.v);
        c1.n++;
        o->chain++;
        break;
    case 6:
        o->ratio = 0.0f;
        break;
    case 2:
        if (o->state == 2 || (unsigned)(o->state - 6) <= 2 || o->state == 9) {
            add(o, s9.v);
            c9.n++;
            o->hits++;
        } else {
            add(o, s10.v);
            c10.n++;
        }
        break;
    case 5: {
        static TF lim(0.3f);
        if (o->clock < lim.v) {
            add(o, s12.v);
            c12.n++;
        } else {
            add(o, s11.v);
            c11.n++;
        }
        break;
    }
    }
}
