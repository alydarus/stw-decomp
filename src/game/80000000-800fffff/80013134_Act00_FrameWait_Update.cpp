/* 80013134 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__15Act00_FrameWaitFv; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: class table 0x803117cc of Act00_FrameWait_v1_dtor (80013488); 80013134 ends the activity when its frame count is reached. */
//CPP
#include "match/ctx.h"

/* pos (+0x14) and flags236 are the Character fields of the matched siblings 80013e30 and 80014198 */
typedef unsigned char u8;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { float x, y, z, w; };
struct Character { char p0[0x14]; Vec4 pos; char p24[0x236 - 0x24]; Bits flags236; };
struct Act00_FrameWait {
    Bits flags; char p1[3]; Character *owner; int id;
    virtual void s0(); virtual void s1(); virtual void AnimEnded();
    Vec4 pos; int frames, frame;
    void Update();
};
void Act00_FrameWait::Update() {
    Character *c = owner;
    if (!c->flags236.b2 && !c->flags236.b4) {
        c->flags236.b2 = 1;
        c = owner;
        pos.x = c->pos.x;
        pos.y = c->pos.y;
        pos.z = c->pos.z;
        pos.w = c->pos.w;
        AnimEnded();
    }
    if (frame == frames) {
        flags.b5 = 1;
        flags.b6 = 1;
    } else if (frames >= 0) {
        frame = frame + 1;
    }
}
