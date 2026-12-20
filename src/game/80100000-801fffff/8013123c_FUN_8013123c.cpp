/* 8013123c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8013123c */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
typedef short s16;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Clock { f32 now, step, x8; };
struct Character {
    char p0[0x24c];
    Bits x24c;
    char p24d[0x343 - 0x24d];
    s8 x343;
    char p344[4];
    int x348;    /* 0, 2 or 3, set by the activities (80023b50, 80023bec) */
    bool Busy() const {
        bool r = true;
        if (!x24c.b2)
            if (!x24c.b1) r = false;
        return r;
    }
};
struct Body { char p0[0xfc]; Character *character; };
/* the module of 801305b8 */
struct Module_801305b8 {
    char p0[0x28];
    Body *body;
    Character *owner;
    char p30[8];
    s16 hold;
    char p3a[2];
    Character *target;
    char p40[4];
    f32 until;
    char p48[4];
    Bits x4c;
    s8 x4d;
};
extern "C" {
extern Clock D_80360434;
u8 fn_80131388(Module_801305b8 *);    /* is the target near enough? */
void fn_801313e8(Module_801305b8 *, int);
void fn_8013123c(Module_801305b8 *m);
}
void fn_8013123c(Module_801305b8 *m) {
    u8 active = m->x4c.b1;
    if (!active && m->x4d < m->owner->x343) {
        fn_801313e8(m, 0);
    } else if (active && (!m->target || m->target->x348 < 2)) {
        fn_801313e8(m, 0);
    } else if (fn_80131388(m) && (m->body->character->Busy() || (m->until >= D_80360434.now && m->owner->x24c.b4))) {
        if (m->until >= D_80360434.now) m->hold = 85;
        else if (m->target && m->target->x348 >= 1) m->hold = 66;
        else m->hold = 31;
    } else {
        m->hold = 0;
    }
}
