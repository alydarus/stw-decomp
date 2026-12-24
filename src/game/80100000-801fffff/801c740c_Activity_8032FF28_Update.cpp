/* Activity_8032FF28_Update @ 801c740c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra) */
/* Ledge climb update: drop the climb when the ledge handle went stale, start the pull-up animation when
 * the climb clip has run out (or give up), then land the actor once it is back within 0.25 of its floor height.
 * Evidence for the shapes:
 * - landing test `y < 0.25f + floor_height()`: the DOL loads the constant first and adds it as the first operand, with
 *   the floor height in f2 and y in f1; reading the floor through the small const getter gives exactly that (a plain
 *   `ground + 0.25f` or `0.25f + ground` field read swaps f1/f2 and the compare operands).
 * - ledge_ok(): the DOL compares the stored id with the ledge's id and clears the pointer when they differ (stale handle).
 */
/* 8003b890..a0 clears 0x184 clip pointers. PR #49 defines MatrixBlock_StartClip on the
   player at actor+0xe0. 801c4c60 reads all four components and returns a float.
   Xbox 69a5c..62 calls play on the embedded player; Xbox 69a93..aa7 compares this floor plus the margin with the actor height. */
#include "match/ctx.h"

struct Vec4 { f32 x, y, z, w; };

struct Clip {
    char p0[0x32];
    u8 loop_start;
    u8 length;
};

struct ClipSet {
    char p0[0xc];
    Clip *clip[0x184];
};

struct AnimPlayer {
    char p0[0xa8];
    ClipSet *clips;
    char pac[8];
    int frame;
    f32 time, speed;
    f32 loop_start;
    f32 loop_duration;
    int loop_end_frame;
    int clip_id;
    u8 looping : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;
    char pd1[0xe0 - 0xd1];
};

struct Actor {
    char p0[0x14];
    Vec4 pos;
    char p24[0xe0 - 0x24];
    AnimPlayer anim;
    char p1c0[0x224 - 0x1c0];
    f32 ground;
    f32 floor_height() const { return ground; }
    char p228[0x234 - 0x228];
    u8 airborne : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1;
};

struct Cfg {
    char p0[0x1a];
    short x1a;
};

struct Ledge {
    char p0[6];
    u16 id;
    char p8[0xc0 - 8];
    Cfg *cfg;
};

struct Climb {
    u8 f0 : 1, hang : 1, drop : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1;
    char p1[3];
    Actor *actor;
    char p8[0x10 - 8];
    Ledge *ledge;
    u32 ledge_id;
    char p18[0x28 - 0x18];
    u8 active;
    u8 done;

    u8 ledge_ok() {
        u8 ok;
        if (!ledge)
            ok = 0;
        else if (ledge_id != ledge->id) {
            ledge = 0;
            ok = 0;
        } else
            ok = 1;
        return ok;
    }
};

extern "C" char D_8035b330[];
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *);
extern "C" void MatrixBlock_StartClip(AnimPlayer *, AnimPlayer *);
extern "C" u8 EntityManager_has_pickup_from(char *, Actor *, int);
extern "C" void fn_8015a14c(int, const Vec4 *, int);
extern "C" void fn_80159cc4(int);
extern "C" f32 hover_height__17Activity_8032FF50FiPvii(Climb *, u8, const Vec4 *, u8, u8);

#include "include/anim_play.h"

extern "C" void Activity_8032FF28_Update(Climb *c)
{
    if (!c->ledge_ok())
        c->active = 0;
    if (c->active) {
        Actor *e = c->actor;
        Clip *k = e->anim.clips->clip[e->anim.clip_id];
        if (e->anim.time >= 0.05f * (f32)k->length) {
            if (c->ledge->cfg->x1a != 0 || EntityManager_has_pickup_from(D_8035b330, e, 0)) {
                fn_8015a14c(0x37, &c->actor->pos, 0);
                fn_80159cc4(0x4b);
                play(c->actor, 0x3d, 0.05f * (f32)k->loop_start, 1.0f, 1);
            } else {
                c->active = 0;
            }
        }
    }
    if (!c->done) {
        hover_height__17Activity_8032FF50FiPvii(c, c->active, &c->actor->pos, 0, 0);
        if (!c->active && c->actor->pos.y < 0.25f + c->actor->floor_height()) {
            c->done = 1;
            c->actor->airborne = 0;
            if (c->actor->anim.clip_id == 0x1a) {
                c->drop = 1;
                c->hang = 1;
            }
        }
    }
}
