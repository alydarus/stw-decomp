/* 801c86a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Actbf_ExplosiveDeathFv */
/* Class table 8032ff00: the class declares its destructor first, so the compiler writes the table with this source. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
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
struct Actbf_ExplosiveDeath : Activity {    /* vtable 0x8032FF00, constructor 0x801c7ef0 */
    virtual ~Actbf_ExplosiveDeath();
    char p10[0x24];
    Link sound;
    virtual void Update();    /* 0x801c9668 */
    virtual void AnimEnded();    /* 0x801c9b54 */
};
Actbf_ExplosiveDeath::~Actbf_ExplosiveDeath() {
    if (sound.def && sound.IsAlive()) FxHandle_stop(&sound);
}
