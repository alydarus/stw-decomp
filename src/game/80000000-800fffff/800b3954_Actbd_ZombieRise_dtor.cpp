/* 800b3954 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Activity_ZombieRiseFv */
/* Class table 8031c0dc: the class declares its destructor first, so the compiler writes the table with this source. */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/anim_clip.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Skeleton { char p0[0xc]; AnimClip *anim_data[388]; };
struct Link;
#include "include/sound.h"
extern "C" u8 SoundVoice_IsPlaying(SoundVoice *);
extern "C" void FxHandle_stop(Link *);    /* stops it */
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
struct World_m69c0 { char p0[0x1a8]; int rising_zombies; };
extern World_m69c0 *sda_m69c0;
extern "C" void ZombiesRising_Stop(int *, int *);
struct Activity_ZombieRise : Activity {    /* vtable 0x8031C0DC */
    virtual ~Activity_ZombieRise();
    int x10;
    Link link;
    virtual void Update();    /* 0x800b3a04 */
    virtual void AnimEnded();    /* 0x800b3b68 */
};
Activity_ZombieRise::~Activity_ZombieRise() {
    if (link.def) FxHandle_stop(&link);
    owner->flags236.b2 = 1;
    owner->flags236.b5 = 1;
    owner->flags234.b1 = 0;
    if (x10 != -1) ZombiesRising_Stop(&sda_m69c0->rising_zombies, &x10);
}
