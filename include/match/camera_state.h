/* camera_state.h - the classes of the camera: CameraState (803a871c) and the three parts it is made of, the focus (what is looked at), the eye
 * and the probe (keeps walls out of the way). Data only: the parts have class tables, a C++ source that calls their virtual functions keeps
 * its own class. The parts that are the same for a family stand in the first struct of the family.
 * Names by the code that uses them; the address stands behind the field. */
#ifndef MATCH_CAMERA_STATE_H
#define MATCH_CAMERA_STATE_H

#include "include/shared/types.h"
#include "match/params38.h"
#include "match/s90_block.h"

struct Character;
struct CameraState;

typedef struct ModeRequest {    /* taken by 801470b0 */
    s8 on;
    u8 x1[3];
    s32 mode;
} ModeRequest;

/* FixedFocus, FreeFocus, OrbitFocus, AnimatedFocus, RailFocus, CameraFollow, BallistaFocus */
typedef struct CameraFocus {
    const void *vtbl;
    V4 point;                   /* 0x04 */
    f32 heading;                /* 0x14 */
    f32 fov;                    /* 0x18 80148300 */
    void *target;               /* 0x1c an entity */
    struct Character *character;    /* 0x20 80163904: the character of the target */
    V4 target_offset;           /* 0x24 */
    s32 kind;                   /* 0x34 of the target (8016399c) */
    struct CameraState *state;  /* 0x38 */
} CameraFocus;                  /* 0x3c bytes */

/* the point stays where it is until the target has left this zone (80148548) */
typedef struct CameraDeadZone {
    f32 horizontal_half, horizontal_hold, horizontal_timer;
    f32 vertical_half, vertical_hold, vertical_timer;
    f32 last_dist;              /* 0x18 */
    f32 dist_tolerance;
    f32 anchor[4];              /* 0x20 */
    struct CameraFollow *follow;    /* 0x30 */
} CameraDeadZone;

typedef struct CameraFollow {
    CameraFocus focus;
    V4 target_point;            /* 0x3c now, and one frame ago */
    V4 last_target_point;       /* 0x4c */
    CameraDeadZone dead_zone;   /* 0x5c */
    S90 spring;                 /* 0x90 */
    V4 predicted_point;         /* 0xb4 80148be4 */
    f32 predicted_time;         /* 0xc4 */
} CameraFollow;

typedef struct AnimatedFocus {
    CameraFocus focus;
    void *camera_data;          /* 0x3c Ent_ANIMATED_CAMERA_DATA (8017122c) */
} AnimatedFocus;

/* LeashEye, OrbitEye, FreeEye, AnimatedEye, RailEye, BallistaEye */
typedef struct EyeControl {
    u8 x0[0x10];
    V4 pos;                     /* 0x10 */
    struct CameraState *state;  /* 0x20 */
} EyeControl;

typedef struct AnimatedEye {
    EyeControl eye;
    void *camera_data;          /* 0x24 */
} AnimatedEye;

typedef struct OrbitEye {
    EyeControl eye;
    V4 orbit_pos;               /* 0x24 80169944 */
} OrbitEye;

typedef struct FollowProbe {
    const void *vtbl;
    V4 offset;                  /* 0x04 */
    f32 ray_radius;             /* 0x14 for a ray (80163434) */
    f32 radius;                 /* 0x18 for the place of the eye (801635e4) */
    struct CameraState *state;  /* 0x1c */
    s32 search_state;           /* 0x20 80164844 */
    s32 side;                   /* 0x24 80165030 */
    s32 minus_turns;            /* 0x28 steps tried to the one side (801656b0) */
    s32 plus_turns;             /* 0x2c and to the other (801655ec) */
    s32 turn_limit;             /* 0x30 */
    V4 plus_direction;          /* 0x34 */
    V4 minus_direction;         /* 0x44 */
    V4 direction;               /* 0x54 80164da8 */
    u32 tries;                  /* 0x64 */
    f32 stuck_time;             /* 0x68 801649a8 */
    u8 was_blocked;             /* 0x6c */
    u8 is_stuck;
    u8 has_clear_view;
    u8 trace_requested;         /* 0x6f 80167cf4, answered by 80166d04 */
    V4 hit_normal;              /* 0x70 of the wall in between (80166f58) */
    u8 x80[0xa0 - 0x80];
    V4 last_eye;                /* 0xa0 801669c0 */
    f32 unread_b0;                    /* 0 at the reset (80167c90) */
    s16 hit_hull;               /* 0xb4 -1: none */
} FollowProbe;

/* the turn of a LeashEye round the target (80168ce8 .. 80169808) */
typedef struct LeashTurn {
    s32 dir;
    f32 step;
    f32 left;
    f32 turned;
    f32 angle;                  /* 0x10 */
    u8 done;
    u8 move_started;            /* 0x15 the blend has been started (8016906c) */
    u8 x16[2];
    f32 rate;                   /* 0x18 */
    V4 to_target;               /* 0x1c */
    u8 started;                 /* 0x2c */
    u8 x2d[3];
    s32 target;                 /* 0x30 */
    void *owner;                /* 0x34 the LeashEye */
    u8 quick;                   /* 0x38 */
    s8 slowing;                 /* 0x39 80169808 */
    u8 x3a[2];
    f32 slow_factor;            /* 0x3c */
} LeashTurn;

typedef struct CameraState {
    s32 mode;
    Params38 shake;             /* 0x04 */
    u8 faded_out;               /* 0x3c Ent_CAMERA (80170e74) */
    u8 hold_eye;                /* 0x3d 80146978 */
    u8 x3e[2];
    ModeRequest normal_request; /* 0x40 */
    ModeRequest special_request;    /* 0x48 */
    ModeRequest current_request;    /* 0x50 */
    CameraFocus *focus;         /* 0x58 */
    EyeControl *eye;             /* 0x5c */
    FollowProbe *probe;         /* 0x60 */
    f32 fov;                    /* 0x64 */
    V4 eye_pos;                 /* 0x68 */
    V4 target_pos;              /* 0x78 */
    V4 target_offset;           /* 0x88 away from the wall the probe has met (80147f50, 80167280) */
    V4 eye_offset;              /* 0x98 */
    u8 aim_requested;           /* 0xa8 80147f40 */
    u8 use_side_offset;         /* 0xa9 801675dc */
    u8 xaa[2];
    f32 aim_heading;            /* 0xac */
} CameraState;

#endif
