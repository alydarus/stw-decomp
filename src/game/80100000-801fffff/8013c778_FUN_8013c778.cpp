/* 8013c778 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013c778; polished by gama20000 (AI-generated: GPT-6.3 Astra); polished by alydarus (AI-generated: Claude Opus 5.6) */
/* GC 8012f6c8 tests the ready bit at Character.activity +0 (mask 0x08). Character.state30c and Health.flags42
   follow character_generated.h and health_generated.h. GC 8013c780 reads target flags before the null test at 8013c7cc. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character {
    char p0[0x24c];
    u8 : 4, ready : 1, : 3;
    char p24d[0x30c - 0x24d];
    u8 incoming_attack : 1, : 7;
    char p30d[0x352 - 0x30d];
    Bits flags42;
    bool Ready() const { return flags42.b1 && flags42.b2; }
};
struct Steering { /* steering_helper.h: +0x7c is set by 80135100 */
    char p0[0x7c];
    f32 goal_dist_sq;
};
/* the module of 8013c19c */
struct Module_8013c19c {
    char p0[0x2c];
    Character *owner;
    char p30[4];
    Steering *steering;
    char p38[4];
    Character *target;
};
extern "C" bool fn_8013c778(Module_8013c19c *m) {
    if (!m->target->Ready() || m->owner->incoming_attack) return false;
    if (!m->owner->ready) return false;
    if (!m->target || m->steering->goal_dist_sq > 9.0f) return true;
    return false;
}
