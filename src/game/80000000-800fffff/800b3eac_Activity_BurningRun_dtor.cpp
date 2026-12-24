/* 800b3eac EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Activity_BurningRunFv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
struct Weapon { char p0[6]; u16 number; };
struct Link;
#include "include/sound.h"
extern "C" u8 fn_80264810(SoundVoice *);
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
            if (this == v->owner && mine == v->sample && (v->delay || (v->ax && fn_80264810(v)))) alive = 1;
        } else {
            alive = 0;
        }
        return alive;
    }
};
struct Activity_BurningRun : Activity {    /* vtable 0x8031C0C8 */
    Weapon *weapon;
    u32 weaponNumber;
    f32 x18;
    f32 x1c;
    int state;
    Link link;
    virtual void Update();    /* 0x800b4154 */
    virtual void AnimEnded();    /* 0x800b485c */
    virtual ~Activity_BurningRun();
};
Activity_BurningRun::~Activity_BurningRun() {
    if (owner->char_type == 21) owner->flags239.b0 = 1;
    if (link.def && link.IsAlive()) FxHandle_stop(&link);
}
