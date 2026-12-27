/* 800b50d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__21Act47_FrazzledByPowerFv */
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
struct Weapon { char p0[6]; u16 number; };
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
struct Act47_FrazzledByPower : Activity {    /* vtable 0x8031C0B4 */
    Weapon *weapon;
    u32 weaponNumber;
    f32 x18;
    f32 x1c;
    int state;
    Link link;
    virtual ~Act47_FrazzledByPower();    /* first: the compiler writes the class table 8031c0b4 with this source */
    virtual void Update();    /* 0x800b4bd8 */
    virtual void AnimEnded();    /* 0x800b4e24 */
};
Act47_FrazzledByPower::~Act47_FrazzledByPower() {
    if (link.def && link.IsAlive()) FxHandle_stop(&link);
    owner->flags236.b5 = 0;
}
