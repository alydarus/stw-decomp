/* 800b50d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__21Act47_FrazzledByPowerFv */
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
/* a stream of the sound system and the link of the object that started a sound on it */
struct Link;
struct Stream {
    u32 references;
    char p4[0x74];
    Link *link;
    char p7c[6];
    u16 active;
    u32 id;
};
extern "C" u8 fn_80264810(Stream *);
extern "C" void FxHandle_stop(Link *);    /* stops it */
struct Link {
    u32 id;
    u32 kind;    /* 0: none */
    u8 started : 1;
    Stream **stream;
    /* same body as in 8002a824 */
    u8 IsAlive() {
        u8 alive;
        if (!started) {
            alive = 0;
        } else if (stream) {
            Stream *s = *stream;
            u32 i = id;
            alive = 0;
            if (this == s->link && i == s->id && (s->active || (s->references && fn_80264810(s)))) alive = 1;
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
    virtual void Update();    /* 0x800b4bd8 */
    virtual void AnimEnded();    /* 0x800b4e24 */
    virtual ~Act47_FrazzledByPower();
};
Act47_FrazzledByPower::~Act47_FrazzledByPower() {
    if (link.kind && link.IsAlive()) FxHandle_stop(&link);
    owner->flags236.b5 = 0;
}
