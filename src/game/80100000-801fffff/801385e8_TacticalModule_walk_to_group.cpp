/* 801385e8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TacticalModule_walk_to_group; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
/* Where to stand around the target. The circle around it has eight slices ("groups", 0 to 7), and in each slice places 1 to 15, one behind the
 * other. The soldier walks one slice at a time towards the one he wants; ring_slot is his place on the way, next_group the slice he goes to now.
 * If he stands alone against the target, or wants to be right at it, he closes in directly (801377d8) instead. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} };
#define SHARED_OWN_V3
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
static inline V3 operator+(const V3 &a, const V3 &b) { return V3(a.x + b.x, a.y + b.y, a.z + b.z); }
typedef struct { char a[8]; float distance; char b[8]; } Slice;
typedef struct { char p[0x64]; union { Slice slice[8]; float row[8][5]; }; char p104[0x118 - 0x104]; u8 token_count; } Fight;     /* Health */
typedef struct { char p[0x310]; Fight fight; } Target;
typedef struct { char p[0x11c]; int melee_flag; } Manager;
struct TargetModule { char p[0x54]; V3 target_pos; char p60[0xc5 - 0x60]; u8 directionOctant; };
struct SteeringHelper { char p[0x60]; int direction; char p64[4]; float step_length; char p6c[4]; float radius; };
typedef struct { u8 a : 1, kind : 7; } FlankType;
typedef struct {
    char p[0x28]; Manager *manager; Character *host; TargetModule *navigator; SteeringHelper *steering; char p38[4]; Target *target; char p40[0x54 - 0x40]; V3 goal_offset; char p60[4]; int surrounding_countdown;
    char p68[8]; float max_dist; char p74[0x7d - 0x74]; u8 wanted_group; u8 next_group; u8 ring_slot; FlankType flank_type;
} TacticalModule;
enum { NEXT_SLICE_UP = 1, NEXT_SLICE_DOWN = 2, SAME_SLICE = 3 };        /* SteeringHelper::direction */
enum { MELEE_ATTACKER = 1 };                                            /* CombatManager::melee_flag */
enum { NO_PLACE = 16 };
extern "C" {
float Tactics_GetPlaceDistance(Fight *, u8, u8, Character *);
void TacticalModule_close_in(TacticalModule *, float stepLength);
void V4_SetOctantOffset(V3 *, u8, float, float);
void SteeringHelper_set_goals(SteeringHelper *, const V3 *, const V3 *, int);
}
/* how far to the side of the middle of the slice each place lies, in slices; so they do not stand in one line */
static inline float SidewaysShare(u8 place) {
    switch (place) {
    case 1: return 0.0f;
    case 2: return 0.5f;
    case 3: return 0.1f;
    case 4: return -0.25f;
    case 5: return 0.25f;
    case 6: return 0.4f;
    case 7: return -0.1f;
    case 8: return -0.3333f;
    case 9: return -0.16667f;
    case 10: return 0.16667f;
    case 11: return 0.33333f;
    case 12: return 0.5f;
    case 13: return 0.25f;
    case 14: return 0.1f;
    case 15: return -0.25f;
    case 16: default: return 0.0f;
    }
}
extern "C" void TacticalModule_walk_to_group(TacticalModule *module) {
    Fight *fight = &module->target->fight;
    if ((fight->token_count == 1 && (module->wanted_group == module->navigator->directionOctant || (int)module->flank_type.kind == 1)) || (int)module->flank_type.kind == 8) {
        TacticalModule_close_in(module, Tactics_GetPlaceDistance(fight, module->wanted_group, module->host->health.slot, module->host));
    } else {
        unsigned int next;
        u8 present;
        bool change;
        u8 steps_up;
        present = module->navigator->directionOctant;
        next = module->wanted_group;
        change = module->surrounding_countdown <= 1;
        steps_up = (next - present) & 7;
        u8 own_place;
        u8 place;
        bool no_room;
        float free_distance, distance, sideways, side_distance;
        int next_slice, present_slice;

        /* the neighbour slice on the shorter way round */
        if (steps_up > 4) next = (present + 7) & 7;
        else if (steps_up != 0) next = (present + 1) & 7;
        if ((u8)next < present || ((u8)next == 7 && present == 0)) module->steering->direction = NEXT_SLICE_DOWN;
        else if ((u8)next == present) module->steering->direction = SAME_SLICE;
        else module->steering->direction = NEXT_SLICE_UP;
        if (!change && module->next_group != (u8)next && module->next_group != module->navigator->directionOctant) { change = 1; next = module->navigator->directionOctant; }
        if (change) module->next_group = next;

        /* on the way through other slices he walks three places farther out, unless it is his turn in the melee or he is a front man */
        own_place = module->host->health.slot;
        if (module->next_group != module->wanted_group) {
            if (module->manager->melee_flag == MELEE_ATTACKER) module->ring_slot = own_place;
            else if (own_place > 1) {
                module->ring_slot = own_place + 3;
                if ((int)module->ring_slot > NO_PLACE) module->ring_slot = NO_PLACE;
            } else {
                module->ring_slot = own_place + 1;
                if ((int)module->ring_slot > NO_PLACE) module->ring_slot = NO_PLACE;
                module->ring_slot = own_place;          /* the original writes over the two lines above */
            }
        } else module->ring_slot = own_place;

        /* how far out there is room, in the slice he stands in and in the next one */
        next_slice = module->next_group;
        present_slice = module->navigator->directionOctant;
        fight = &module->target->fight;
        float (*row)[5] = fight->row;
        {
            int j = 2; /* column 2 of each 5-float row: distance */
            float here, there;
            there = row[next_slice][j];
            here = row[present_slice][j];
            free_distance = there;
            if (there > here) free_distance = here;
        }
        if (module->ring_slot == 1) distance = Tactics_GetPlaceDistance(fight, module->wanted_group, module->ring_slot, module->host);
        else distance = Tactics_GetPlaceDistance(fight, module->next_group, module->ring_slot, module->host);
        place = module->ring_slot;
        sideways = SidewaysShare(place);
        no_room = 0;
        if (sideways > 0.0f) side_distance = module->target->fight.slice[(module->next_group + 1) & 7].distance;
        else if (sideways < 0.0f) side_distance = module->target->fight.slice[(module->next_group - 1) & 7].distance;
        else side_distance = free_distance;
        if (distance > module->max_dist) distance = module->max_dist;
        if (free_distance < distance) distance = free_distance;
        if (side_distance < distance) { sideways = 0.0f; no_room = 1; }

        /* how near to the place is near enough: the farther out, the less exact */
        if (own_place == 1) {
            if (module->manager->melee_flag != MELEE_ATTACKER) {
                float farther_out = 0.7f;
                module->steering->radius = 2.0f;
                distance = distance + farther_out;
            } else {
                float near_enough;
                if (!no_room) {
                    s8 slices_to_go = (module->wanted_group - module->next_group) & 7;
                    if (slices_to_go > 4) slices_to_go -= 8;
                    sideways = 0.125f * slices_to_go + sideways;
                }
                near_enough = 0.25f * distance;
                if (near_enough < 0.15f) near_enough = 0.15f;
                module->steering->radius = near_enough;
            }
        } else if (no_room && (int)place < NO_PLACE) module->steering->radius = 5.0f;
        else if (module->host->health.stats->preferred_pos_ref > 10) module->steering->radius = 3.0f;
        else if (place < 3) module->steering->radius = 2.0f;
        else if (place < 6) module->steering->radius = 3.0f;
        else if ((int)place < NO_PLACE) module->steering->radius = 4.0f;
        else module->steering->radius = 6.0f;
        module->steering->step_length = distance;
        V4_SetOctantOffset(&module->goal_offset, module->next_group, distance, sideways);
        {
            V3 goal = module->goal_offset + module->navigator->target_pos;
            SteeringHelper_set_goals(module->steering, &goal, &module->navigator->target_pos, 0);
        }
    }
}
