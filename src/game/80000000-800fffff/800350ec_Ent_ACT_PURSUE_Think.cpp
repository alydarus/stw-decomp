/* Ent_ACT_PURSUE_Think @ 800350ec  EXACT GC/2.7 (165/165 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Rewrite of the hacked source. Chase update: resolve the target once (cached), test it, steer the pawn's navigator
   towards it and refresh the last seen position. Xbox partner 0x95320; the target resolution is the Xbox
   method 0x951f0 (void, re-read of +0x6c after it), written here as the inline member Chase::update_target().
   Evidence and grey-area calls (CONTRIBUTING "Rulings"):
   - The entity lookup result is called through slot +0xb0 (DOL lwz r12,0xb0(r12) at 80035154; the Xbox calls
     [edx+0xa8] at 0x95214, the same slot without the 8-byte header); the slots before it are the entity base
     interface 0x80316cf0 (same list as Actbf_ExplosiveDeath_find_target), declared only, so this unit emits no vtable.
   - pos and region are read through small Entity accessors: the DOL keeps both in callee-saved registers (lha r29
     at 80035190, addi r30 at 80035194); plain field reads into locals give 52 colour differences.
   - Callee shapes (#14): Ent_ACT_PURSUE_CheckTargetMoved, Path_IsWalkBlocked and Path_Follow return a byte (clrlwi. at 800351a4, 800351e0,
     800352ac). GC 80035190 sign-extends the region from the field into the word passed to both calls;
     the goal region is explicitly narrowed at 80035274 for fn_80089b18.
   - V4 copies are float lfs/stfs (user operator=). Constants read in .sdata2: 0.1 (r2-0x7bd4), 1.0 (r2-0x7c40),
     4000.0 (r2-0x7bd8), 2000.0 (r2-0x7bd0). */
/* Class: the loader switch of 80067ad0 sends entity type 42 to 8026b3d8, which builds this class (vtable
   80312d18); the Xbox build names type 42 ET_ACT_PURSUE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
#include "match/ctx.h"
#include "include/entity_iface_803145bc.h"

struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};

struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct Entity {
    char p0[0x14];
    V4 pos;
    char p24[0x222 - 0x24];
    s16 region;
    int get_region() const { return region; }
    V4 *get_pos() { return &pos; }
};

/* The get-position override 8003b11c returns this+0x14; 8008b4f4 reads the same
   position and region. Xbox 95358..66 passes both cached values to the first test.
   GC 800200a0 reads activity+0x80 and 80089b18 reads navigator+0x90. */
struct ChaseActivity { Bits flags; char p1[0x80 - 1]; void *owner; };
struct Navigator { char p0[0x6c]; u8 busy; char p6d[0x90 - 0x6d]; void *x90; };
struct Pawn {
    char p0[0xa8];
    f32 reach;
    char pac[0x218 - 0xac];
    f32 push_x;
    f32 push_z;
    char p220[0x24c - 0x220];
    ChaseActivity react;
    char p2d0[0x450 - 0x2d0];
    Navigator nav;
};

struct World {
    char p0[8];
    Entity *player;
};

struct Chase {
    char p0[0x20];
    Pawn *pawn;
    char p24[0x60 - 0x24];
    int mode;
    int id;
    Entity *cached;
    Entity *target;
    int goal_region;
    V4 goal;
    V4 seen;
    char p94;
    u8 replan;

    void update_target();
    void aim(const V4 &p, s16 reg) {
        goal = p;
        goal_region = reg;
        replan = 1;
    }
};

extern "C" {
extern World D_80358f58;
extern char D_8035b330[];
Class_v80316cf0 *EntityManager_get_entity_mapped(char *mgr, int id);
u8 Ent_ACT_PURSUE_CheckTargetMoved(Chase *c, const V4 *p, int region);
void fn_8001e79c(ChaseActivity *a, int frames);
u8 Path_IsWalkBlocked(Navigator *nav, const V4 *a, const V4 *b, int region, int d, f32 reach);
void fn_80089b18(Navigator *nav, int a, V4 *goal, s16 region, int b);
u8 Path_SkipReachablePoint(Navigator *nav, int *acc);
u8 Path_Follow(Navigator *nav, V4 *seen, f32 r);
void Activities_StartMove10_Run(ChaseActivity *a, const V4 &v, f32 r);
}

inline void Chase::update_target()
{
    if (!cached) {
        if (mode == 1)
            target = (Entity *)EntityManager_get_entity_mapped(D_8035b330, id)->vf0b0();
        else if (mode == 0)
            target = D_80358f58.player;
        cached = target;
    }
}

extern "C" void Ent_ACT_PURSUE_Think(Chase *c) {
    u8 busy = 0;
    if (c->pawn->react.flags.m20 || c->pawn->react.flags.m40) busy = 1;
    if (!busy) return;
    c->update_target();
    V4 *pos = c->target->get_pos();
    int reg = c->target->get_region();
    if (!Ent_ACT_PURSUE_CheckTargetMoved(c, pos, reg)) {
        fn_8001e79c(&c->pawn->react, -1);
        return;
    }
    if (!Path_IsWalkBlocked(&c->pawn->nav, 0, pos, reg, 1, c->pawn->reach)) {
        c->seen = *pos;
        c->aim(*pos, reg);
    } else {
        if (c->replan || !c->pawn->nav.busy) {
            c->replan = 0;
            fn_80089b18(&c->pawn->nav, 5, &c->goal, c->goal_region, 0);
        }
        if (c->pawn->nav.busy) {
            Path_SkipReachablePoint(&c->pawn->nav, 0);
            if (!Path_Follow(&c->pawn->nav, &c->seen, 0.1f)) c->aim(*pos, reg);
        }
    }
    if (c->pawn->push_x > 1.0f || c->pawn->push_z > 1.0f) {
        c->aim(*pos, reg);
        c->seen.x = 4000.0f;
    }
    if (c->seen.x < 2000.0f)
        Activities_StartMove10_Run(&c->pawn->react, c->seen, 0.1f);
    else
        fn_8001e79c(&c->pawn->react, -1);
}

