/* 8012aa80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012aa80 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Character { char p0[6]; u16 id; };
struct TargetModule {
    char p0[0x24];
    Character *owner;
    char p28[4];
    Character *target;
    char p30[0x3c - 0x30];
    Bits x3c;
    char p3d[0x7c - 0x3d];
    f32 oldTargetTime;
    char p80[8];
    Character *oldTarget;
    int oldTargetId;
    char p90[8];
    u32 wantedId;
    u8 x9c;
    u8 x9d;
};
extern "C" {
extern Character *sda_m7708;
u8 fn_8004a5fc(Character *, Character *);
void fn_8012aa80(TargetModule *m, u32 id, u8 a, u8 b);
}
/* wants the character with this id as target; a target that loses its place to sda_m7708 is kept as the old one */
void fn_8012aa80(TargetModule *m, u32 id, u8 a, u8 b) {
    m->wantedId = id;
    m->x3c.b4 = 1;
    m->x9c = a;
    m->x9d = b;
    if (id && m->target && id != m->target->id && id == sda_m7708->id && fn_8004a5fc(m->target, m->owner)) {
        Character *old = m->target;
        m->oldTarget = old;
        if (old) m->oldTargetId = old->id;
        m->oldTargetTime = 0.0f;
    }
}
