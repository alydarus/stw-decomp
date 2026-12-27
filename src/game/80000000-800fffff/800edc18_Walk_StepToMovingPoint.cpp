/* 800edc18 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func StepToMovingPoint__4WalkFP2V3biif */
/* goal +0x4e8 and walking +0x4fb: the navigator at +0x450 as set by 8008cbc8; activity and activity_id: character_generated.h. */
//CPP
#include "match/ctx.h"

/* Evidence for the enum type of the activity id (Activity+8, read as Character+0x254): the constructors 8000ec30,
   8000f9c8 and 80026788 store it from a two-way choice (8000ec64..8000ecb4: li r0,0x1b / bne / li r0,0x1c / stw). 49 forms
   each with an integer type are not exact, the enum is. 8002defc also reads the field twice (8002df98, 8002dfc0); an
   integer type gave that only through a small helper, and never exactly. The names are ours. */
/* One step of a walk to a point; same class as the clean 800ed4c0 and 800edea0, and the twin of 800ed910 (other callee and distance).
 * The activity id is an enum parameter, as in 800edea0: the DOL loads it (800edc60) before it clears the result (800edc64)
 * and before the old id (800edc68). States: 0 start, 1 walking, 2 turn, 3 turning, 4 done.
 */
struct V3 {
    f32 x, y, z;
    /* p lies in the box of half size r around this point */
    bool InBox(const V3 &p, f32 r) const
    {
        if (p.x < x - r || p.x > x + r) return false;
        if (p.y < y - r || p.y > y + r) return false;
        if (p.z < z - r || p.z > z + r) return false;
        return true;
    }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"
enum ActivityId { ACTIVITY_NONE = -1, ACTIVITY_0 };
extern "C" {
extern int sda_m7030;
void Character_StartMoveByGait(Character *, int, V3 *, f32);
int Walk_FollowPathToMovingPoint(int *, Character *, V3 *, bool, f32);
void Activities_StartFrameWait(ActivityData *, int);
void Activities_StartSteerBase_v2(ActivityData *, f32, int);
void Character_StartIdle(Character *, int);
}
struct Walk {
    int x0;
    int state;
    Character *actor;
    /* the activity changed since the last step */
    u8 Changed(ActivityId now) const
    {
        u8 changed = 0;
        if (x0 != now && x0 != 0xd3) changed = 1;
        return changed;
    }
    u8 StepToMovingPoint(V3 *pos, bool stop, int kind, int arg, f32 f);
};
u8 Walk::StepToMovingPoint(V3 *pos, bool stop, int kind, int arg, f32 f)
{
    if (actor->flags234.b0) return 0;
    if (Changed((ActivityId)actor->activity.data.id)) {
        if (state == 1) state = 0;
        else if (state == 3) state = 2;
    }
    if (state == 0) {
        Character *a = actor;
        if (a->path.has_goal && !(*(V3 *)&a->path.goal_position).InBox(*pos, 0.1f)) a->path.has_goal = 0;
        Character_StartMoveByGait(a, kind, pos, 0.1f);
        state = 1;
    }
    if (state == 1) {
        int r = Walk_FollowPathToMovingPoint(&sda_m7030, actor, pos, kind == 1 || kind == 8 || kind == 10, 0.1f);
        if (r == 1) state = 2;
        else if (r == 2) state = 0;
    }
    if (state == 2) {
        if (stop) {
            state = 4;
        } else {
            Character *a = actor;
            if (f > 9999.0f) Activities_StartFrameWait(&a->activity.data, -1);
            else if (a->activity.data.flags.half.f2) Activities_StartSteerBase_v2(&a->activity.data, f, 0);
            state = 3;
        }
    }
    if (state == 3) {
        if (actor->activity.data.flags.half.f2) {
            Character_StartIdle(actor, arg);
            state = 4;
        }
    }
    x0 = (ActivityId)actor->activity.data.id;
    return state == 4;
}
