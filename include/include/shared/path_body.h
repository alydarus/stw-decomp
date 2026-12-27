/* shared/path_body.h - walking and path finding, embedded in Character at +0x450 (functions 80084xxx, 80088xxx - 8008dxxx) */
#ifndef SHARED_PATH_BODY_H
#define SHARED_PATH_BODY_H
#include "include/shared/types.h"
typedef struct PathBody {
    void *x0;                       /* 0x00 queue of the search (80084eb0) */
    void *links;                    /* 0x04 search records {from, to, cost}: 80084d20 pushes them, 80085488 follows them back */
    int x8;
    s16 waypoints[26];              /* 0x0c length not proven */
    V4 start;                       /* 0x40 */
    V4 goal;                        /* 0x50 goal_position raised by height (8008cb80); x, y, z = 2000 from the constructor */
    s16 link_count;                 /* 0x60 of links (80085488) */
    s16 waypoint_index;             /* 0x62 where it walks to; equal to waypoint_count = to the goal (8008bbfc, 8008a274) */
    s16 start_node;                 /* 0x64 waypoint nearest to the start, -1 not searched, -2 none needed (8008a068) */
    s16 goal_node;                  /* 0x66 the same for the goal */
    s16 unread_68;                      /* 0x68 only set to -1 */
    s16 waypoint_count;             /* 0x6a entries of waypoints (80085488) */
    u8 busy;                        /* 0x6c (80035248, 80136414) */
    u8 x6d[3];
    struct PathBody *x70;           /* 0x70 set to itself (8003fa74) */
    s16 goal_area;                  /* 0x74 walk area of the goal (80089d40, 8008bbfc) */
    Bits8 flags76;                  /* 0x76 b4 active, set by 8008ad54. The constructor writes both bytes as one halfword (8003fb9c) */
    Bits8 flags77;
    f32 height;                     /* 0x78 */
    f32 search_dir_x, search_dir_y, search_dir_z, search_dir_w;    /* 0x7c while flags77.b1 is set the start node has to lie on this side (8008a068, 8008bf9c) */
    struct Character *owner;        /* 0x8c */
    struct Character *target;       /* 0x90 followed by 8008b24c, set by 8008c880 */
    s8 slot;                        /* 0x94 number of the search memory it holds, -1 = none (800e3000, 800e309c) */
    u8 x95[3];
    V4 goal_position;               /* 0x98 */
    s16 goal_region;                /* 0xa8 hull area below goal_position (8008cbc8), -2 from the constructor */
    u8 last_point;                  /* 0xaa all waypoints are passed (8008cd7c); ends the walk (800ecdbc) */
    u8 has_goal;                    /* 0xab (800ed4c0, 800eccf8) */
    u8 pass_by_radius;                  /* 0xac 1: a waypoint counts as reached inside the radius, 0: only when the move is over (8008bbfc, 8008a274) */
    u8 xad[3];
    f32 unread_b0;                      /* 0xb0 only set to 0 */
    u8 post_set;                    /* 0xb4 the post below is valid (801efdc0) */
    u8 xb5[3];
    V4 post_pos;                    /* 0xb8 place to stand in the formation area (801efdc0, 801d8994) */
    f32 post_yaw;                   /* 0xc8 */
} PathBody;                         /* 0xcc bytes */
#endif
