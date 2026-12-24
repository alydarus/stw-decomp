/* 800574e4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ScoreCounters_AddEvent */
/* Field names: progress (character_generated.h); score (800585ec). */
//CPP
#include "match/ctx.h"

struct TF { float v; TF(float x) : v(x) {} };
struct TI { int n; TI() : n(0) {} };
struct Progress { char p0[0xd0]; char score[4]; };     /* 800585ec */
struct Sub { char p0[0xbc]; Progress *progress; };
struct O { int x0; char p4[0x16c - 4]; float x16c; char p170[4]; float x174; char p178[0x188 - 0x178]; float x188; char p18c[0x19c - 0x18c]; float x19c;
    char p1a0[0x1b0 - 0x1a0]; float x1b0; char p1b4[0x1c0 - 0x1b4]; float x1c0; char p1c4[0x1cc - 0x1c4]; float x1cc; int x1d0; int x1d4; };
extern "C" Sub *sda_m7708;
extern "C" void fn_800588c8(void *);
static inline void add(O *o, float v) {
    o->x16c += v;
    o->x174 += v;
    o->x188 += v;
    o->x19c += v;
    o->x1b0 += v;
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
        o->x1d0++;
        break;
    case 1:
        add(o, s1.v);
        c1.n++;
        o->x1d4++;
        break;
    case 6:
        o->x1cc = 0.0f;
        break;
    case 2:
        if (o->x0 == 2 || (unsigned)(o->x0 - 6) <= 2 || o->x0 == 9) {
            add(o, s9.v);
            c9.n++;
            o->x1d0++;
        } else {
            add(o, s10.v);
            c10.n++;
        }
        break;
    case 5: {
        static TF lim(0.3f);
        if (o->x1c0 < lim.v) {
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
