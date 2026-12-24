/* 8012aa80 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8012aa80; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
    Bits order_flags;
    char p3d[0x7c - 0x3d];
    f32 oldTargetTime;
    char p80[8];
    Character *oldTarget;
    int oldTargetId;
    char p90[8];
    u32 wantedId;
    u8 wanted_check_count;
    u8 wanted_force;
};
extern "C" {
extern Character *sda_m7708;
u8 Character_IsBystanderNear(Character *, Character *);
void fn_8012aa80(TargetModule *m, u32 id, u8 a, u8 b);
}
/* wants the character with this id as target; a target that loses its place to sda_m7708 is kept as the old one */
void fn_8012aa80(TargetModule *m, u32 id, u8 a, u8 b) {
    m->wantedId = id;
    m->order_flags.b4 = 1;
    m->wanted_check_count = a;
    m->wanted_force = b;
    if (id && m->target && id != m->target->id && id == sda_m7708->id && Character_IsBystanderNear(m->target, m->owner)) {
        Character *old = m->target;
        m->oldTarget = old;
        if (old) m->oldTargetId = old->id;
        m->oldTargetTime = 0.0f;
    }
}
