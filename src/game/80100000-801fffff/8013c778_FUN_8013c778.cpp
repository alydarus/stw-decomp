/* 8013c778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013c778 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character {
    char p0[0x24c];
    Bits x24c;
    char p24d[0x30c - 0x24d];
    Bits x30c;
    char p30d[0x352 - 0x30d];
    Bits x352;
    bool Ready() const { return x352.b1 && x352.b2; }
};
struct TargetModule {
    char p0[0x7c];
    f32 oldTargetTime;
};
/* the module of 8013c19c */
struct Module_8013c19c {
    char p0[0x2c];
    Character *owner;
    char p30[4];
    TargetModule *targets;
    char p38[4];
    Character *target;
};
extern "C" bool fn_8013c778(Module_8013c19c *m) {
    if (!m->target->Ready() || m->owner->x30c.b0) return false;
    if (!m->owner->x24c.b4) return false;
    if (!m->target || m->targets->oldTargetTime > 9.0f) return true;
    return false;
}
