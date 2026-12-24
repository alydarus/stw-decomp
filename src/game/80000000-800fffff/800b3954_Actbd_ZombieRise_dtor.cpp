/* 800b3954 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__19Activity_ZombieRiseFv */
/* Character fields from character_generated.h; loaded_missile is the mask 801b7344 reads to draw the missile in
 * hand (cleared after the shot). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct AnimSet { char p0[0xc]; AnimEntry *entries[388]; };
struct AnimPlayer {
    char p0[0xa8]; AnimSet *set; char pac[8];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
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
struct World_m69c0 { char p0[0x1a8]; int x1a8; };
extern World_m69c0 *sda_m69c0;
extern "C" void fn_8021f370(int *, int *);
struct Character {
    char p0[0x14];
    Vec4 pos;
    char p24[0x20]; u8 phys_enabled; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int loaded_missile; Bits flags5d0;
};
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_ZombieRise : Activity {    /* vtable 0x8031C0DC */
    int x10;
    Link link;
    virtual void Update();    /* 0x800b3a04 */
    virtual void AnimEnded();    /* 0x800b3b68 */
    virtual ~Activity_ZombieRise();
};
Activity_ZombieRise::~Activity_ZombieRise() {
    if (link.kind) FxHandle_stop(&link);
    owner->flags236.b5 = 1;
    owner->flags236.b2 = 1;
    owner->flags234.b6 = 0;
    if (x10 != -1) fn_8021f370(&sda_m69c0->x1a8, &x10);
}
