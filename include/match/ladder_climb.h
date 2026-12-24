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

typedef struct LadderEnds {
    char p0[0x54];
    V4 bottom;                      /* 0x54 */
    V4 top;                         /* 0x64 */
    char p74[0x88 - 0x74];
    f32 top_yaw;                    /* 0x88 */
    f32 bottom_yaw;                 /* 0x8c */
} LadderEnds;

/* a clip of the ladder in Skeleton.anim_data */
typedef struct LadderClip {
    char p0[4];
    V3 *root;                       /* 0x04 (80237780) */
    f32 length;                     /* 0x08 seconds */
    char pc[0x18 - 0xc];
    f32 rise;                       /* 0x18 height that the clip climbs, for a character of scale 1 */
    char p1c[0x32 - 0x1c];
    u8 start_pain, end_pain;        /* 0x32 frames in which an attack hits (80236b1c, 8003def8) */
    f32 clear_ladder_time;          /* 0x34 from here on the keywords of ANIM_METADATA_GET_OFF_LADDER (8003f520) */
    f32 land_time;                  /* 0x38 */
    f32 offset_to_land;             /* 0x3c how far below the floor above he still is at land_time (80237e0c) */
    f32 offset_to_get_on;           /* 0x40 from the ladder to the place where the clip starts (8023803c) */
    int weapon_change_frame;        /* 0x44 when the weapon is put away or drawn (80237474) */
} LadderClip;
#define LADDER_CLIP(c, id) ((LadderClip *)(c)->anim.skeleton->anim_data[id])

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
    int x44;
    Bits8 flags48;
} Act3b_LadderClimb;                /* 0x4c bytes */

#endif
