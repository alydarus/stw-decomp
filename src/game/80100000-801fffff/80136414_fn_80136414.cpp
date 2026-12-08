/* fn_80136414 @ 80136414  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (raw structs, copy helper). Follow update next to
   fn_8013622c: unless the foe at +0x50 is missing, flagged (bit 0x10 of +0x23a) or stunned (bit 0x80 of +0x234,
   not held - the u8 inline over +0x564/+0x56c, li 0/li 1 + clrlwi. - and bit 0x20 of +0x5d1 clear), it re-aims
   once the goal moved more than 2 units on x/z (squared distance > 4.0f, .sdata2 r2-0x60d8): it calls
   fn_80127174, marks the stun, or steers the mover (fn_8008c880), then stores the new goal. The aim is
   always copied; the two V4 copies are pipelined over two FPRs, so both sources are `const V4 *`. The
   embedded mover is read at +0xab by 8008c8a0 and written at +0xb0 by 8008ccd4. The two
   ready tests (bit 0x10 of +0x66 or a byte of the character) are inline members returning u8. */
#include "match/ctx.h"

namespace {
struct Bits { u8 b80 : 1, b40 : 1, b20 : 1, b10 : 1, b08 : 1, b04 : 1, b02 : 1, b01 : 1; };
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Foe {
    char p0[0x234];
    Bits f234;
    char p235[0x23a - 0x235];
    Bits f23a;
    char p23b[0x564 - 0x23b];
    void *grab;
    char p568[4];
    Bits f56c;
    char p56d[0x5d1 - 0x56d];
    Bits f5d1;
    u8 held() {
        u8 r = 0;
        if (grab && !f56c.b20) r = 1;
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
extern "C" {
void fn_80127174(void *cam);
void fn_8008c880(Mover *mover, const V4 *to, Foe *f);
}
struct Follow {
    char p0[0x24];
    Chr *chr;
    char p28[4];
    void *cam;
    V4 aim;
    V4 goal;
    Foe *foe;
    char p54[0x65 - 0x54];
    Bits f65;
    Bits f66;
    u8 ready_a() { return f66.b10 ? 1 : chr->mover.xab; }
    u8 ready_b() { return f66.b10 ? 1 : chr->mover.x6c; }
};

}

extern "C" void fn_80136414(Follow *f, const V4 *aim, const V4 *goal, u8 on)
{
    Foe *e = f->foe;
    if (e && !e->f23a.b10 && !(e->f234.b80 && !e->held() && !e->f5d1.b20)) {
        if (f->ready_a() && f->ready_b()) {
            f32 dz = f->goal.z - goal->z;
            f32 dx = f->goal.x - goal->x;
            if (dx * dx + dz * dz > 4.0f) {
                f->f66.b10 = 0;
                f->f66.b20 = 0;
                e = f->foe;
                if (e && e->f23a.b10) {
                    f->f66.b20 = 1;
                    fn_80127174(f->cam);
                } else if (e && e->f234.b80 && !e->held() && !e->f5d1.b20) {
                    f->f66.b10 = 1;
                } else if (e) {
                    fn_8008c880(&f->chr->mover, goal, e);
                }
                f->goal = *goal;
            }
        } else {
            f->goal = *goal;
        }
    }
    f->aim = *aim;
    f->f65.b04 = on;
    f->f65.b10 = 0;
}
