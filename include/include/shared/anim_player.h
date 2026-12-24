/* shared/anim_player.h - animation player, embedded in Character at +0xe0 (constructor 8003be44, start 800abb38, stop 8007b3ec) */
#ifndef SHARED_ANIM_PLAYER_H
#define SHARED_ANIM_PLAYER_H
#include "include/shared/types.h"
struct Skeleton;
struct Clip;
typedef struct AnimPlayer {
    V4 *rows[2];                    /* 0x00 two sets of pose rows in one block (800aba84) */
    char *frames;                   /* 0x08 biased address of frame 0 (800abb38), used as V4 * by 8007b3ec */
    u16 count;                      /* 0x0c rows in one set */
    u8 xe[2];
    struct Clip *source;            /* 0x10 clip being streamed: +0xc frames, +0x60 ARAM address (800abb38) */
    u16 ready;                      /* 0x14 0xffff = transfer finished; written by the ARAM callback 800ab958 */
    u16 stride;                     /* 0x16 bytes of one frame, bones * 16 */
    u16 capacity;                   /* 0x18 frames that fit, minus one */
    u16 first[2];                   /* 0x1a first frame of each set, 0xffff = none (800ab9a0) */
    u8 x1e[2];
    unsigned int request[8];        /* 0x20 ARQRequest: next, owner, type, priority, source, dest, length, callback (dolphin/ar.h) */
    M44 matrix;                     /* 0x40 root matrix (800471f0), identity from the constructor */
    V4 bounds_lo;                   /* 0x80 box around the character (80049ac4) */
    V4 bounds_hi;                   /* 0x90 */
    f32 height;                     /* 0xa0 root height (8007b3ec) */
    f32 scale;                      /* 0xa4 size factor (8003bb6c, 8007b3ec) */
    struct Skeleton *skeleton;      /* 0xa8 clip and bone set */
    M44 *bone_matrices;             /* 0xac one matrix for each bone */
    V4 *pose;                       /* 0xb0 */
    int frame;                      /* 0xb4 time / 0.05 */
    f32 time;                       /* 0xb8 */
    f32 speed;                      /* 0xbc 1.0 on start */
    f32 loop_start;                 /* 0xc0 time at which the loop started (8000ec30) */
    f32 loop_length;                /* 0xc4 0.05 * loop_end_frame - loop_start */
    int loop_end_frame;             /* 0xc8 frame + 2 on start */
    int clip_id;                    /* 0xcc animation slot that plays */
    Bits8 flags;                    /* 0xd0 b0 looping */
    u8 xd1[3];
    f32 xd4;
    int xd8;
    int resource;                   /* 0xdc handle for the bone and pose buffers, -1 = none (8003c23c) */
} AnimPlayer;                       /* 0xe0 bytes */
#endif
