/* 801c86a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __dt__20Actbf_ExplosiveDeathFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Character;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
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
extern "C" void FxHandle_stop(Link *);    /* stops it */
struct Activity {    /* destructor 0x80022bbc */
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update() = 0;
    virtual void AnimEnded() = 0;
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Actbf_ExplosiveDeath : Activity {    /* vtable 0x8032FF00, constructor 0x801c7ef0 */
    char p10[0x24];
    Link sound;
    virtual void Update();    /* 0x801c9668 */
    virtual void AnimEnded();    /* 0x801c9b54 */
    virtual ~Actbf_ExplosiveDeath();
};
Actbf_ExplosiveDeath::~Actbf_ExplosiveDeath() {
    if (sound.kind && sound.IsAlive()) FxHandle_stop(&sound);
}
