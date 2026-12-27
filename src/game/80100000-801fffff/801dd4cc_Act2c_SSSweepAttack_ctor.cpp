/* Act2c_SSSweepAttack_ctor @ 801dd4cc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by alydarus (AI-generated: Claude Opus 5.6)
   AI-generated. Clean rewrite of the catalogued source (no optimization_level / opt_propagation / opt_lifetimes
   pragmas, no extern .sdata2 zero). Activity constructor, Xbox 0x739b0: base 0x6ff50 (GC 80025c0c) with 0x2c,
   vtable, fighter flags, 0x1011d0 (GC 801edfd4) on +0xc0, then V4 v(0, 0, 7) (0x1ad190), v.rot_y(aim yaw or heading)
   (0x1ada20), v += pos (0x1ad260), target = v (0x1ad6f0); flags; clip 0x48 from 0 at speed 1, looping (Xbox
   0x64980); 0x6f740 (GC 80023b50); the rider hook at link +0x548 (GC 8002a10c).
   - rot_y is the Xbox V4 method inline, as in Act2b_SweepAttack_set_goal_ahead (the 0.0 y of v stays in f30 across cos / sin,
     801dd55c; the target's w is v's unset w, stfs f29, 801dd5ec).
   - The clip start is play() of include/anim_play.h (approved header, byte copy).
   - .sdata2 (checked by hand): 0.0f r2-0x4bb8, 7.0f r2-0x4b4c, 1.0f r2-0x4bb4, 0.05f r2-0x4bb0,
     0x4330000080000000 r2-0x4ba8.
   801dd548 fetches the +0xc0 pointer; 801edfdc/e0 writes its +0x14 and +0x0c. 801dfb34 writes the timer as float. */
/* Names: the character fields are named as in character_generated.h and health_generated.h. */
#include "match/ctx.h"

#include "include/aim_pose.h"
#include "match/anim_clip.h"

struct ClipTable { char p0[0xc]; AnimClip *anim_data[0x184]; };
struct AnimPlayer {
    char p0[0xa8];
    ClipTable *table;
    char pac[0xb4 - 0xac];
    int frame;
    f32 time, speed, loop_start, loop_length;
    int loop_end_frame, clip_id;
    struct { u8 b0 : 1, : 7; } flags;
    char pd1[0xe0 - 0xd1];
};
struct Fighter : AimOwner {
    struct FighterState *control;
    char pc4[0xe0 - 0xc4];
    AnimPlayer anim;
    char p1c0[0x235 - 0x1c0];
    Bits flags235;
    char p236[0x23b - 0x236];
    Bits flags23b;
    char p23c[0x2e4 - 0x23c];
    V4 target;
    char p2f4[0x308 - 0x2f4];
    Bits flags308;
    char p309[0x30c - 0x309];
    Bits state30c;
    char p30d[0x5d0 - 0x30d];
    Bits flags5d0;
};
struct Link { char p0[0x548]; void *rider; };
struct Act {
    Bits flags;
    char p1[0xc - 1];
    void *vtbl;
    char p10[0x18 - 0x10];
    Link *link;
    char p1c[0x3a - 0x1c];
    Bits state;
    char p3b[0x70 - 0x3b];
    f32 timer;
};
extern "C" char __vt__19Act2c_SSSweepAttack[];
extern "C" Act *__ct__10AttackBaseFP9CharacteriP9CharacterPC2V4(Act *, Fighter *, int, void *, void *);
extern "C" void SlowMotion_begin(f32 *);
extern "C" void PowerMeter_lock_and_clear(FighterState *);
extern "C" void ActorAnimView_CaptureBlendPose(AnimPlayer *a);
extern "C" void MatrixBlock_StartClip(AnimPlayer *a, AnimPlayer *b);
extern "C" void CombatActivity_SetState2(Act *);
extern "C" void CombatManager_PostAttacked(void *, Fighter *);
#include "include/anim_play.h"

extern "C" Act *__ct__19Act2c_SSSweepAttackFP9Characterf(Act *o, Fighter *e, f32 unused)
{
    __ct__10AttackBaseFP9CharacteriP9CharacterPC2V4(o, e, 0x2c, 0, 0);
    SlowMotion_begin(&o->timer);
    o->vtbl = __vt__19Act2c_SSSweepAttack;
    e->state30c.b1 = 1;
    e->flags235.b5 = 0;
    PowerMeter_lock_and_clear(e->control);
    e->flags5d0.b3 = 1;
    e->flags23b.b3 = 1;
    V4 v(0.0f, 0.0f, 7.0f);
    Aim *aim = e->aim;
    f32 ang;
    if (aim->on.b0)
        ang = aim->yaw;
    else
        ang = e->heading;
    v.rot_y(ang);
    v += e->pos;
    e->target = v;
    e->flags308.b2 = 1;
    o->state.b1 = 1;
    o->link = 0;
    o->state.b4 = 0;
    o->state.b0 = 1;
    o->state.b3 = 0;
    o->state.b2 = 1;
    o->flags.b1 = 0;
    o->flags.b2 = 0;
    play(e, 0x48, 0.0f, 1.0f, 1);
    CombatActivity_SetState2(o);
    if (o->link && o->link->rider)
        CombatManager_PostAttacked(o->link->rider, e);
    return o;
}
