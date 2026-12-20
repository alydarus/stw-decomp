/* 8012cbbc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StopShooting_8012cbbc__12RangedModuleFv */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character {
    char p0[0x355];
    u8 attackers;
    char p356[0x5c8 - 0x356];
    u8 x5c8;
};
/* who is shot at; counts the attackers of a character */
struct TargetRef {
    Character *target;
    void Set(Character *c) {
        if (target) target->attackers--;
        target = c;
        if (target) target->attackers++;
    }
};
struct Shooting {
    TargetRef ref;
    Character *owner;
    int shots;
    f32 xc;
    int x10;
    u8 x14, x15, x16;
    void Stop() {
        if (ref.target) {
            ref.Set(0);
            owner->x5c8 = 0;
        }
        xc = 0.0f;
        x10 = 0;
        x15 = 0;
    }
};
struct Body {
    char p0[0x10c];
    Shooting *shooting;
};
struct RangedModule {
    char p0[0x28];
    Body *body;
    void StopShooting_8012cbbc();    /* called by 8012d09c; the same code as StopShooting, 8012cb54 */
};
void RangedModule::StopShooting_8012cbbc() {
    body->shooting->Stop();
}
