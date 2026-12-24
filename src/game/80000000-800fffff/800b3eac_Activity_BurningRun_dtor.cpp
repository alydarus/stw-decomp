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
    if (link.kind && link.IsAlive()) FxHandle_stop(&link);
}
