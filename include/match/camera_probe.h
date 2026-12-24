/* camera_probe.h - Probe, which keeps the orbit camera out of walls (constructor 8025712c, step 802572e4), for C and C++. In turn it tests a
 * camera a little higher and lower (80257470), one to both sides (80257858) and the point the camera looks at (80257b58), and
 * changes the arm of the orbit when something is in the way (80257694, 80257a54). */
#ifndef MATCH_CAMERA_PROBE_H
#define MATCH_CAMERA_PROBE_H

#include "include/shared/types.h"
#include "match/camera_orbit.h"

typedef struct Probe {
    f32 time;                       /* 0x00 sum of the frame times */
    f32 raise, lower;               /* 0x04 1.5 and 1.0: how far above and below it tests, and moves */
    f32 look_height;                /* 0x0c (80257adc) */
    f32 look_radius;                /* 0x10 0.1: the camera counts as at the look point */
    f32 clear_time;                 /* 0x14 0.5 seconds without a hit end a change of height (80257c38) */
    f32 height_pause;               /* 0x18 1.0 second until the next test of the height */
    f32 look_pause;                 /* 0x1c 5.0 (80257e38) */
    f32 near_enough;                /* 0x20 0.03: the camera has reached the new arm (80257e8c, 80257f78) */
    f32 side_turn;                  /* 0x24 turn to be made now (802580b0) */
    f32 x28;
    int step;                       /* 0x2c which test is next (802573a4) */
    CameraOrbit *orbit;             /* 0x30 */
    OrbitArm saved_arm;             /* 0x34 pos_arm before the height was changed */
    Bits8 flags;                    /* 0x4c b0 height changed, b1 and reached, b2 ceiling, b3 reached, b4 side turn, b5 done, b6 / b7 look point */
    Bits8 flags4d;                  /* 0x4d b0 saved_arm is set */
    char p4e[2];
    f32 height_step;                /* 0x50 last change of the height, and the sum of the changes */
    f32 height_sum;                 /* 0x54 */
    f32 next_height_test;           /* 0x58 time */
    f32 height_clear_at;            /* 0x5c time */
    f32 ceiling_height;             /* 0x60 */
    f32 side_speed;                 /* 0x64 */
    f32 side_time;                  /* 0x68 seconds left */
    V4 look_point;                  /* 0x6c */
    f32 next_look_test;             /* 0x7c */
    u8 look_clear;                  /* 0x80 */
} Probe;

/* the camera of the orbit, as far as the probe reads it */
typedef struct ProbedCamera {
    char p0[0x58];
    struct ProbeTarget *target;     /* 0x58 whom it follows */
    char p5c[4];
    void *collision;                /* 0x60 passed to the CameraProbe_Trace functions */
} ProbedCamera;

#endif
