/* ladder_climb.h - Act3b_LadderClimb, the activity of a character on a ladder (constructor 80236360, table 8033d0ec), for C and C++.
 * The ladder is the entity of include/ladder.h; LadderEnds names the two places at its ends that 8023803c reads: a climb upwards starts
 * at the bottom (clip 0x11e), one downwards at the top (clip 0x11f). */
#ifndef MATCH_LADDER_CLIMB_H
#define MATCH_LADDER_CLIMB_H

#include "include/shared/character.h"
#ifndef SKELETON_UCHAR
#define SKELETON_UCHAR
typedef unsigned char uchar;
#endif
#include "include/skeleton_generated.h"
#include "match/anim_clip.h"

typedef struct LadderEnds {
    char p0[0x54];
    V4 bottom;                      /* 0x54 */
    V4 top;                         /* 0x64 */
    char p74[0x88 - 0x74];
    f32 top_yaw;                    /* 0x88 */
    f32 bottom_yaw;                 /* 0x8c */
} LadderEnds;

/* the clips of the ladder: AnimClip with meta.ladder (getting on and off) or meta.impact (attacks); travel.y is the height that a clip climbs
 * for a character of scale 1 */
#define LADDER_CLIP(c, id) ((AnimClip *)(c)->anim.skeleton->anim_data[id])

typedef struct Act3b_LadderClimb {
    ActivityData base;
    LadderEnds *ladder;             /* 0x10 */
    f32 climb_speed;                /* 0x14 the owner's vel.y: above 0 up, below 0 down */
    f32 line_x, line_z;             /* 0x18 the line that 8023788c keeps the character on */
    f32 step_ratio;                 /* 0x20 stretches the steps so that a whole number of them fits (80238a68) */
    f32 off_y;                      /* 0x24 height of the floor he gets off on (80238c34) */
    V4 goal;                        /* 0x28 where the approach leads (8023824c) */
    int goal_clip;                  /* 0x38 played there */
    Bits8 flags;                    /* 0x3c b0 arrived */
    char p3d[3];
    int on_side;                    /* 0x40 0 in the middle, 1 and -1 at the two sides: other clips (80237ef8, 80238db0) */
    int dir;                    /* 0x44 1 up, -1 down, 0 none yet (80236d90) */
    Bits8 flags48;
} Act3b_LadderClimb;                /* 0x4c bytes */

#endif
