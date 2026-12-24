/* FollowProbe_Reset @ 80167c90  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   In the class table at 0x80325124. */
#include "match/ctx.h"

typedef struct {
    char p0[0x4];
    f32 offset_x;
    f32 offset_y;
    f32 offset_z;
    char p10[0x10];
    int search_state;
    int side;
    int minus_turns;
    int plus_turns;
    int turn_limit;
    char p34[0x30];
    int tries;
    f32 stuck_time;
    u8 was_blocked;
    u8 is_stuck;
    u8 has_clear_view;
    u8 trace_requested;
    f32 hit_normal_x;
    f32 hit_normal_y;
    f32 hit_normal_z;
    char p7c[0x34];
    f32 xb0;
    s16 hit_hull;
} Object_80167c90;

void FollowProbe_Reset(Object_80167c90 *p) {
    p->search_state = 1;
    p->side = 1;
    p->minus_turns = 0;
    p->plus_turns = 0;
    p->turn_limit = 0;
    p->tries = 0;
    p->stuck_time = 0.0f;
    p->was_blocked = 0;
    p->is_stuck = 0;
    p->has_clear_view = 1;
    p->trace_requested = 0;
    p->xb0 = 0.0f;
    p->hit_normal_x = 0.0f;
    p->hit_normal_y = 0.0f;
    p->hit_normal_z = 0.0f;
    p->hit_hull = -1;
    p->offset_x = 0.0f;
    p->offset_y = -0.85f;
    p->offset_z = 0.0f;
}
