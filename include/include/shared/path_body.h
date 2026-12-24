/* shared/path_body.h - walking and path finding, embedded in Character at +0x450 (functions 80084xxx, 80088xxx - 8008dxxx) */
#ifndef SHARED_PATH_BODY_H
#define SHARED_PATH_BODY_H
#include "include/shared/types.h"
typedef struct PathBody {
    void *x0;                       /* 0x00 queue of the search (80084eb0) */
    int x4;
    int x8;
    s16 waypoints[26];              /* 0x0c length not proven */
    V4 start;                       /* 0x40 */
    V4 goal;                        /* 0x50 goal_position raised by height (8008cb80); x, y, z = 2000 from the constructor */
    s16 x60;
    s16 x62;
    s16 x64;
    s16 x66;
    s16 x68;
    s16 x6a;
    u8 busy;                        /* 0x6c (80035248, 80136414) */
    u8 x6d[3];
    struct PathBody *x70;           /* 0x70 set to itself (8003fa74) */
    s16 x74;                        /* 0x74 */
    Bits8 flags76;                  /* 0x76 b4 active, set by 8008ad54. The constructor writes both bytes as one halfword (8003fb9c) */
    Bits8 flags77;
    f32 height;                     /* 0x78 */
    f32 x7c, x80, x84, x88;
    struct Character *owner;        /* 0x8c */
    struct Character *target;       /* 0x90 followed by 8008b24c, set by 8008c880 */
    s8 x94;                         /* 0x94 -1 */
    u8 x95[3];
    V4 goal_position;               /* 0x98 */
    s16 xa8;                        /* 0xa8 -2 */
    u8 xaa;
    u8 has_goal;                    /* 0xab (800ed4c0, 800eccf8) */
    u8 xac;
    u8 xad[3];
    f32 xb0;
    u8 post_set;                    /* 0xb4 the post below is valid (801efdc0) */
    u8 xb5[3];
    V4 post_pos;                    /* 0xb8 place to stand in the formation area (801efdc0, 801d8994) */
    f32 post_yaw;                   /* 0xc8 */
} PathBody;                         /* 0xcc bytes */
#endif
