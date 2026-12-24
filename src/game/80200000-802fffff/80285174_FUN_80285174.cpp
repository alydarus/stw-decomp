/* 80285174 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DropGently__7FallersFP9Character */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef signed char s8;
typedef unsigned int u32;
/* an actor that may have gone since; its number tells */
struct ActorHandle {
    Character *actor;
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
    Character *owner;
    Faller item[10];
    void DropGently(Character *victim);
};
void Fallers::DropGently(Character *victim) {
    for (s8 i = 0; i < 10; i++) {
        if (!item[i].active) {
            item[i].victim.actor = victim;
            if (victim) item[i].victim.number = victim->uid;
            item[i].height = 50.0f + victim->pos.y;
            item[i].landed = 0;
            item[i].done = 0;
            item[i].gentle = 1;
            item[i].active = 1;
            return;
        }
    }
}
