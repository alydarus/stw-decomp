/* SteeringHelper_set_goals @ 80136414  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (raw structs, copy helper). SteeringHelper update next to
   SteeringHelper_update_look: unless the foe at +0x50 is missing, flagged (bit 0x10 of +0x23a) or stunned (bit 0x80 of +0x234,
   not held - the u8 inline over +0x564/+0x56c, li 0/li 1 + clrlwi. - and bit 0x20 of +0x5d1 clear), it re-aims
   once the goal moved more than 2 units on x/z (squared distance > 4.0f, .sdata2 r2-0x60d8): it calls
   TargetModule_request_no_target, marks the stun, or steers the mover (Path_MoveTo), then stores the new goal. The aim is
   always copied; the two V4 copies are pipelined over two FPRs, so both sources are `const V4 *`. The
   embedded mover is read at +0xab by 8008c8a0 and written at +0xb0 by 8008ccd4. The two
   ready tests (bit 0x10 of +0x66 or a byte of the character) are inline members returning u8. */
#include "match/ctx.h"

namespace {
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"
/* functions of this file on the shared Character */
struct Foe : Character {
    u8 held() {
        u8 r = 0;
        if (((void *)ladder) && !flags56c.b2) r = 1;
        return r;
    }
};
struct Mover {
    char p0[0x6c];
    u8 x6c;
    char p6d[0xab - 0x6d];
    u8 xab;
    char pac[4];
    f32 xb0;
};
struct Chr {
    char p0[0x450];
    Mover mover;
};
} // namespace
extern "C" {
void TargetModule_request_no_target(void *cam);
void Path_MoveTo(Mover *mover, const V4 *to, Character *f);
}
namespace {
struct SteeringHelper {
    char p0[0x24];
    Chr *chr;
    char p28[4];
    void *cam;
    V4 aim;
    V4 goal;
    Character *foe;
    char p54[0x65 - 0x54];
    Bits8 f65;
    Bits8 f66;
    u8 ready_a() { return f66.b3 ? 1 : chr->mover.xab; }
    u8 ready_b() { return f66.b3 ? 1 : chr->mover.x6c; }
};

}

extern "C" void SteeringHelper_set_goals(SteeringHelper *f, const V4 *aim, const V4 *goal, u8 on)
{
    Character *e = f->foe;
    if (e && !e->flags23a.b3 && !(e->flags234.b0 && !((Foe *)e)->held() && !e->flags5d1.b2)) {
        if (f->ready_a() && f->ready_b()) {
            f32 dz = f->goal.z - goal->z;
            f32 dx = f->goal.x - goal->x;
            if (dx * dx + dz * dz > 4.0f) {
                f->f66.b3 = 0;
                f->f66.b2 = 0;
                e = f->foe;
                if (e && e->flags23a.b3) {
                    f->f66.b2 = 1;
                    TargetModule_request_no_target(f->cam);
                } else if (e && e->flags234.b0 && !((Foe *)e)->held() && !e->flags5d1.b2) {
                    f->f66.b3 = 1;
                } else if (e) {
                    Path_MoveTo(&f->chr->mover, goal, e);
                }
                f->goal = *goal;
            }
        } else {
            f->goal = *goal;
        }
    }
    f->aim = *aim;
    f->f65.b5 = on;
    f->f65.b3 = 0;
}
