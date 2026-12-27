/* Think__14Ent_ACT_PURSUEFv @ 800350ec  EXACT GC/2.7 (165/165 words) - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Rewrite of the hacked source. Ent_ACT_PURSUE update: resolve the target once (cached), test it, steer the pawn's navigator
   towards it and refresh the last seen position. Xbox partner 0x95320; the target resolution is the Xbox
   method 0x951f0 (void, re-read of +0x6c after it), written here as the inline member Ent_ACT_PURSUE::update_target().
   Evidence and grey-area calls (CONTRIBUTING "Rulings"):
   - The entity lookup result is called through slot +0xb0 (DOL lwz r12,0xb0(r12) at 80035154; the Xbox calls
     [edx+0xa8] at 0x95214, the same slot without the 8-byte header); the slots before it are the entity base
     interface 0x80316cf0 (same list as Actbf_ExplosiveDeath_find_target), declared only, so this unit emits no vtable.
   - pos and region are read through small Entity accessors: the DOL keeps both in callee-saved registers (lha r29
     at 80035190, addi r30 at 80035194); plain field reads into locals give 52 colour differences.
   - Callee shapes (#14): Ent_ACT_PURSUE_CheckTargetMoved, Path_IsWalkBlocked and Path_Follow return a byte (clrlwi. at 800351a4, 800351e0,
     800352ac). GC 80035190 sign-extends the region from the field into the word passed to both calls;
     the goal region is explicitly narrowed at 80035274 for Path_RequestKeepTarget.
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
#define SHARED_OWN_V4
#include "include/shared/character.h"


/* functions of this file on the shared Character */
struct CharacterFns : Character {
    int get_region() const { return area; }
    V4 *get_pos() { return &pos; }
};

/* The get-position override 8003b11c returns this+0x14; 8008b4f4 reads the same
   position and region. Xbox 95358..66 passes both cached values to the first test.
   GC 800200a0 reads activity+0x80 and 80089b18 reads navigator+0x90. */

struct World {
    char p0[8];
    Character *player;
};

struct Ent_ACT_PURSUE {
    char p0[0x20];
    Character *pawn;
    char p24[0x60 - 0x24];
    int mode;
    int id;
    Character *cached;
    Character *target;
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
EntityInterface *EntityManager_get_entity_mapped(char *mgr, int id);
u8 Ent_ACT_PURSUE_CheckTargetMoved(Ent_ACT_PURSUE *c, const V4 *p, int region);
void Activities_StartFrameWait(ActivitySlot *a, int frames);
u8 Path_IsWalkBlocked(PathBody *nav, const V4 *a, const V4 *b, int region, int d, f32 reach);
void Path_RequestKeepTarget(PathBody *nav, int a, V4 *goal, s16 region, void *b);
u8 Path_SkipReachablePoint(PathBody *nav, int *acc);
u8 Path_Follow(PathBody *nav, V4 *seen, f32 r);
void Activities_StartMove10_Run(ActivitySlot *a, const V4 &v, f32 r);
}

inline void Ent_ACT_PURSUE::update_target()
{
    if (!cached) {
        if (mode == 1)
            target = (Character *)EntityManager_get_entity_mapped(D_8035b330, id)->GetCharacter();
        else if (mode == 0)
            target = D_80358f58.player;
        cached = target;
    }
}

extern "C" void Think__14Ent_ACT_PURSUEFv(Ent_ACT_PURSUE *c) {
    u8 busy = 0;
    if (c->pawn->activity.data.flags.half.f2 || c->pawn->activity.data.flags.half.f1) busy = 1;
    if (!busy) return;
    c->update_target();
    V4 *pos = ((CharacterFns *)c->target)->get_pos();
    int reg = ((const CharacterFns *)c->target)->get_region();
    if (!Ent_ACT_PURSUE_CheckTargetMoved(c, pos, reg)) {
        Activities_StartFrameWait(&c->pawn->activity, -1);
        return;
    }
    if (!Path_IsWalkBlocked(&c->pawn->path, 0, pos, reg, 1, c->pawn->radius)) {
        c->seen = *pos;
        c->aim(*pos, reg);
    } else {
        if (c->replan || !c->pawn->path.busy) {
            c->replan = 0;
            Path_RequestKeepTarget(&c->pawn->path, 5, &c->goal, c->goal_region, 0);
        }
        if (c->pawn->path.busy) {
            Path_SkipReachablePoint(&c->pawn->path, 0);
            if (!Path_Follow(&c->pawn->path, &c->seen, 0.1f)) c->aim(*pos, reg);
        }
    }
    if (c->pawn->wall_time > 1.0f || c->pawn->slope_time > 1.0f) {
        c->aim(*pos, reg);
        c->seen.x = 4000.0f;
    }
    if (c->seen.x < 2000.0f)
        Activities_StartMove10_Run(&c->pawn->activity, c->seen, 0.1f);
    else
        Activities_StartFrameWait(&c->pawn->activity, -1);
}

