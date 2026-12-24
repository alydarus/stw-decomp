/* rigid_body.h - a body that plays a clip (0xa4 bytes, set-up 800d92b8), an entry of RigidBodies at 8038d280, for C and C++.
 * Fields: 800d8e54, 800d9018, 800d92b8; visible and playing are set together when an entity starts its clip (80229b70, 80232440). */
#ifndef MATCH_RIGID_BODY_H
#define MATCH_RIGID_BODY_H

#include "include/shared/types.h"

typedef struct RigidBody {
    void *skeleton;
    void *clip;
    void *sound;                    /* 0x08 (800d8e54) */
    u8 sound_wanted;                /* 0x0c 0: the clip starts without its sound (80229b70, 80232440) */
    char pd[0x14 - 0xd];
    M44 *matrices;                  /* 0x14 one for each bone */
    void *models;
    void *x1c;
    int frame;                      /* 0x20 */
    f32 time;                       /* 0x24 */
    char p28[0x30 - 0x28];
    int mode;                       /* 0x30 0 once, 2 back and forth, 4 stays at the end, the rest again from the start */
    char p34[0x54 - 0x34];
    u8 visible, playing;            /* 0x54 */
    char p56[2];
    M44 matrix;                     /* 0x58 where the body stands */
    u8 has_matrix;                  /* 0x98 0: the first bone says where */
    u8 forward;
    char p9a[2];
    void *listener;                 /* 0x9c told when the clip ends */
    void *owner;
} RigidBody;                        /* 0xa4 bytes */
typedef struct RigidBodies {
    RigidBody *bodies;
    int x4[4];
} RigidBodies;

#endif
