/* params38.h - the shake of the camera, 0x38 bytes at +4 of the camera state 803a871c (801472a8, 801472cc, 801472f0 pass owner + 4).
 * 801477f8 fills it from a preset number (0-7) and a position, 801477ac from three values, 80147764 with a zero
 * position and radius = -1. Names as in 801477f8 and 80147a98: the strength runs through the phases (shares of duration) up to
 * amplitude, down to sustain, stays there and ends; phase_rate steps through the noise table (80147338). */
#ifndef MATCH_PARAMS38_H
#define MATCH_PARAMS38_H

typedef struct Params38 {
    f32 pos[4];
    f32 remaining;              /* 0x10 */
    f32 duration;
    f32 amplitude;
    f32 phase[4];               /* 0x1c */
    f32 sustain;                /* 0x2c */
    f32 phase_rate;             /* 0x30 */
    f32 radius;                 /* 0x34 -1: felt everywhere */
} Params38;

#endif
