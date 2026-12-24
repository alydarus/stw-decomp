/* 80284d90 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80284d90 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
struct Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(const Vec4 &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Actor {
    char p0[6];
    u16 number;
    char p8[0x14 - 8];
    Vec4 position;
    char p24[0x233 - 0x24];
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, visible : 1;
};
/* an actor that may have gone since; its number tells */
struct ActorHandle {
    Actor *actor;
    u32 number;
    Actor *Get() {
        if (actor && number != actor->number) actor = 0;
        return actor;
    }
};
/* something that falls onto its victim */
struct Faller {
    u8 landed : 1, done : 1, gentle : 1;
    int IsGentle() const { return gentle; }
    ActorHandle victim;
    float pause;
    float height;
    char trail[0x58];
    u8 active;
};
struct Clock { float now, step; char p8[0x10]; };
extern "C" {
extern Clock D_80360434;
extern char D_8038d9e0[];
void fn_800e0028(void *, Vec4 *, float);
void fn_8015a14c(int sound, Vec4 *, int);
void Character_TurnToStone(Actor *, int, int);
void fn_80284c68(void *, Vec4 *);
void fn_80284d90(Faller *f, int harm);
}
void fn_80284d90(Faller *f, int harm) {
    if (f->victim.Get()) {
        if (!f->landed) {
            if (f->gentle) f->height += -50.0f * D_80360434.step;
            else f->height += -100.0f * D_80360434.step;
            Actor *actor = f->victim.actor;
            Vec4 &position = actor->position;
            if (f->height - position.y < 0.0f) {
                if (actor->visible && !f->gentle) fn_800e0028(D_8038d9e0, &position, 1.0f);
                fn_8015a14c(0x47, &f->victim.actor->position, 0);
                f->landed = 1;
                if (f->gentle) f->pause = 0.0f;
                else f->pause = 0.1f;
            }
        } else if (!f->done) {
            f->pause -= D_80360434.step;
            if (f->pause < 0.0f) f->done = 1;
        }
        if (f->landed && f->done) {
            Character_TurnToStone(f->victim.actor, harm, f->IsGentle());
            f->victim.actor = 0;
            f->active = 0;
        } else {
            Vec4 at = f->victim.actor->position;
            at.y = f->height;
            fn_80284c68(f->trail, &at);
        }
    } else {
        f->active = 0;
    }
}
