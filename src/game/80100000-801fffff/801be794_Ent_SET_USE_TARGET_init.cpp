/* 801be794 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SET_USE_TARGET_init */
//CPP
#include "match/ctx.h"

/* Takes over the launch data and moves the start by the offset, turned by the heading if asked. Xbox twin 0x1320d0. Names are guesses.
   q drops the const of p: the DOL loads these fields of *p a second time after the copy, offset.x 801be7fc / 801be8c0 / 801be920,
   .y 801be804 / 801be8c4 / 801be924, .z 801be80c / 801be8c8 / 801be92c, x48 801be864 / 801be884, x4c 801be86c / 801be88c,
   x50 801be874 / 801be894. Read through p they are loaded once (116 words of 125); a parameter that is not const gives 127 words.
   sinf / cosf are wrappers as in other exact files; RotY is a method of its own in the Xbox build (0x1ada20). */
typedef unsigned char u8;
typedef float f32;
extern "C" double cos(double);
extern "C" double sin(double);
static inline f32 sinf(f32 a) { return sin(a); }
static inline f32 cosf(f32 a) { return cos(a); }
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
    void operator+=(const V4 &v) { x += v.x; y += v.y; z += v.z; }
    void RotY(f32 a) {
        f32 c = cosf(a);
        f32 s = sinf(a);
        f32 ox = x;
        x = ox * c + z * s;
        z = ox * -s + z * c;
    }
};
struct Launch {
    V4 position;
    V4 offset;
    u8 turned;
    f32 heading;
    int x28;
    f32 x2c, x30;
    int x34, x38, x3c;
    char *text;
    int x44, condition, name, alliance_group, x54;
};
struct Launcher {
    char p0[0x28];
    int direction, once, condition, name, alliance_group;
    char p3c[8];
    Launch launch;
    int user, state;
    char pa4[8];
    u8 without_shot;
};
extern "C" void set__18Ent_SET_USE_TARGETFP1P(Launcher *o, const Launch *p) {
    Launch *q = (Launch *)p;
    o->launch = *p;
    o->condition = q->condition;
    o->name = q->name;
    o->alliance_group = q->alliance_group;
    o->direction = 2;
    o->once = 2;
    o->user = 0;
    o->state = 0;
    o->without_shot = 0;
    if (p->turned) {
        V4 move;
        move.x = q->offset.x;
        move.y = q->offset.y;
        move.z = q->offset.z;
        move.RotY(p->heading);
        o->launch.position += move;
    } else {
        o->launch.position.x += q->offset.x;
        o->launch.position.y += q->offset.y;
        o->launch.position.z += q->offset.z;
    }
}
