/* 801e6434 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G3 func fn_801e6434; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 801e7098 passes +0x70 to Charge::Update (801e5bd8). The same group, glow,
   time, who and sounded fields and the same squad/flock orders occur there.
   GC 801e6434 uses strides 0x8b0 and 0x40c. Position and skeleton follow
   character_generated.h, fighter and moves follow 801e66ec. */
//CPP
#include "match/ctx.h"

#include "match/G3/hnd.h"
struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; };
struct Squad { char p[0x8ac]; int order; void Order(int value) { order = value; } };
struct Flock { char p[0x408]; int order; void Order(int value) { order = value; } };
struct Groups { char p[0xac]; Squad *squad; char p2[0x11c - 0xb0]; Flock *flock; };
extern Groups *sda13_m69c0;
struct Skeleton { char p[0x668]; float glow; };
struct Character {
    char p[0x14];
    float pos[4];
    char p24[0xc4 - 0x24];
    int char_type;
    char p2[0x188 - 0xc8];
    Skeleton *skeleton;
    char p3[0x236 - 0x18c];
    B8 f236;
    char p4[0x5d0 - 0x237];
    B8 f5d0;
};
struct O34 { char p[0x65]; B8 f65; };
extern "C" void fn_80136414(O34 *, float *, float *, int);
struct T {
    char p0[0x2c];
    Character *fighter;
    char p30[4];
    O34 *moves;
    char p38[0x74 - 0x38];
    float time;
    char p78[4];
    float glow;
    char p80[0x8c - 0x80];
    int group;
    char p90[0x98 - 0x90];
    B8 f98;
    char p99[3];
    Character *who;
    u8 sounded;
    char pa1[0xa5 - 0xa1];
    B8 fa5;
    char pa6[2];
    H h1;
    H h2;
};
extern "C" void fn_801e6434(T *t) {
    rel(&t->h1);
    rel(&t->h2);
    t->fa5.b1 = 0;
    if (t->group != -1) {
        switch (t->who->char_type) {
        case 0x11:
            sda13_m69c0->squad[t->group].Order(5);
            t->group = -1;
            break;
        case 0x33:
            sda13_m69c0->squad[t->group].Order(5);
            t->group = -1;
            break;
        case 0x1f:
            sda13_m69c0->flock[t->group].Order(5);
            t->group = -1;
            break;
        }
        if (t->who->char_type != 0x11) t->who->skeleton->glow = t->glow;
        {
            Character *o = t->who;
            o->f5d0.b3 = 0;
        }
        t->time = 0.0f;
        t->sounded = 0;
        t->who->f236.b4 = 1;
        t->f98.b4 = 0;
    }
    t->f98.b3 = 0;
    fn_80136414(t->moves, t->fighter->pos, t->fighter->pos, 0);
    t->moves->f65.b6 = 1;
}
