/* 801cf47c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Announcer_play_line */
//CPP
#include "match/ctx.h"
#include "include/sound.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V3 { float x, y, z; };
struct L { SoundTrigger2D *x0; int x4; L *x8; };
struct En { L *x0; int x4; u8 x8; };
struct T { short x0; u16 x2; En *x4; };
struct H { virtual void d0(); virtual void d1(); virtual void d2(); virtual void v14(V3 *, int); int x4; SoundRecord *x8; };
struct R { int a, b; };
extern "C" u8 sda_m6cbd;
extern "C" u8 sda13_m7d38;
extern "C" T sda_m6e30;
extern "C" R sda_m6630;
extern "C" SoundRecord *sda_m6d74;
extern "C" H *sda_m6d70;
extern "C" u8 SoundStreams_IsPlaying(int);
extern "C" u8 SoundStreams_IsStarting(int);
extern "C" int Rng_int(R *, int);
static inline SoundTrigger2D *pick(L *p, int r) {
    int i = 0;
    while (p) {
        if (i == r) return p->x0;
        p = p->x8;
        i++;
    }
    return 0;
}
extern "C" void Announcer_play_line(int idx);
void Announcer_play_line(int idx) {
    if (sda_m6cbd == 0) return;
    if (sda13_m7d38 == 0) return;
    if (SoundStreams_IsPlaying(2)) return;
    if (SoundStreams_IsStarting(2)) return;
    {
        T *t = &sda_m6e30;
        int r = Rng_int(&sda_m6630, ((u8 *)t->x4)[idx * t->x2 * 12 + 8] - 1);
        SoundTrigger2D *f = pick(t->x4[idx * t->x2].x0, r);
        if (f) {
            V3 v;
            sda_m6d74->starts = 1;
            sda_m6d74->index = idx | 0x80000000;
            sda_m6d74->b2 = 0;
            sda_m6d74->starts = 1;
            sda_m6d74->group = 2;
            sda_m6d74->volume = f->full_volume;
            sda_m6d74->sound = f;
            sda_m6d74->priority = f->priority;
            sda_m6d74->range_squared = 0.0f;
            sda_m6d70->x8 = sda_m6d74;
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
            sda_m6d70->v14(&v, 0);
        }
    }
}
