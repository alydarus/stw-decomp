/* 800b3eac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Activity_BurningRunFv */
/* Class table 8031c0c8: the class declares its destructor first, so the compiler writes the table with this source. */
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
struct Activity_BurningRun : Activity {    /* vtable 0x8031C0C8 */
    virtual ~Activity_BurningRun();
    Weapon *weapon;
    u32 weaponNumber;
    f32 x18;
    f32 x1c;
    int state;
    Link link;
    virtual void Update();    /* 0x800b4154 */
    virtual void AnimEnded();    /* 0x800b485c */
};
Activity_BurningRun::~Activity_BurningRun() {
    if (owner->char_type == 21) owner->flags239.b0 = 1;
    if (link.def && link.IsAlive()) FxHandle_stop(&link);
}
