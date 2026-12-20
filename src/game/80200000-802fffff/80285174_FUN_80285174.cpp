/* 80285174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DropGently__7FallersFP5Actor */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned int u32;
struct Vec4 { float x, y, z, w; };
struct Actor {
    char p0[6];
    u16 number;
    char p8[0xc];
    Vec4 position;
};
/* an actor that may have gone since; its number tells */
struct ActorHandle {
    Actor *actor;
    u32 number;
};
/* something that falls onto its victim, see 0x80284d90 */
struct Faller {
    u8 landed : 1, done : 1, gentle : 1;
    ActorHandle victim;
    float pause;
    float height;
    char trail[0x54];
    float x68;
    u8 active;
};
/* the one object is at 0x80455130 */
struct Fallers {
    u8 active;
    Actor *owner;
    Faller item[10];
    void DropGently(Actor *victim);
};
void Fallers::DropGently(Actor *victim) {
    for (s8 i = 0; i < 10; i++) {
        if (!item[i].active) {
            item[i].victim.actor = victim;
            if (victim) item[i].victim.number = victim->number;
            item[i].height = 50.0f + victim->position.y;
            item[i].landed = 0;
            item[i].done = 0;
            item[i].gentle = 1;
            item[i].active = 1;
            return;
        }
    }
}
