/* 80285204 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__7FallersFv */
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
    u8 Update();
};
extern "C" void Faller_Update(Faller *, Character *owner);
u8 Fallers::Update() {
    active = 0;
    for (s8 i = 0; i < 10; i++) {
        if (item[i].active) {
            active = 1;
            Faller_Update(&item[i], owner);
        }
    }
    return active;
}
