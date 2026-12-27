/* 80201678 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plasma_Stop */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Link;
#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
struct Link : FxHandle {
    /* same body as in 8002a824 */
    u8 IsAlive() {
        u8 alive;
        if (!active) {
            alive = 0;
        } else if (channel) {
            SoundVoice *v = channel->voice;
            void *mine = sample;
            alive = 0;
            if (this == v->owner && mine == v->sample && (v->delay || (v->ax && SoundVoice_IsPlaying(v)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
extern "C" void FxHandle_stop(Link *);    /* stops it */
struct Character;
struct Bolt { char p0[0x50]; Bits flags; char p51[3]; };
struct Pattern { virtual void v08(); };
/* the patterns of a plasma effect, in the order of its constructor 801ffee8; named after their offsets */
struct Pattern_2b8 : Pattern { int x4[2]; };
struct Pattern_2c4 : Pattern { int x4[3]; };
struct Pattern_2d4 : Pattern { int x4[10]; };
struct Pattern_300 : Pattern { int x4[9]; };
struct Pattern_328 : Pattern {};
struct Pattern_32c : Pattern { int x4[2]; };
struct Pattern_338 : Pattern {};
struct Plasma {
    int x0[4];
    int kind;
    Bolt bolt[8];
    u8 count;
    Pattern_2b8 x2b8;
    Pattern_2c4 x2c4;
    Pattern_2d4 x2d4;
    Pattern_300 x300;
    Pattern_328 x328;
    Pattern_32c x32c;
    Pattern_338 x338;
    char p33c[0x3fc];
    Pattern *pattern;    /* the one in use */
    Link sound;
    int x74c;
    void StopSound() {
        if (sound.def && sound.IsAlive()) FxHandle_stop(&sound);
        x74c = 0;
    }
};
extern "C" void Plasma_Stop(Plasma *p) {
    p->StopSound();
    p->kind = 9;
    p->pattern = 0;
}
