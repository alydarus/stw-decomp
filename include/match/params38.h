/* params38.h - 0x38-byte set of tuning values kept at +4 of its owner (801472a8, 801472cc, 801472f0 pass owner + 4).
 * 801477f8 fills it from a preset number (0-7) and a position, 801477ac from three values, 80147764 with a zero
 * position and +0x34 = -1. The name of the owner is not known. */
#ifndef MATCH_PARAMS38_H
#define MATCH_PARAMS38_H

typedef struct Params38 {
    f32 p[4];
    f32 x10, x14, x18, x1c, x20, x24, x28, x2c, x30, x34;
} Params38;

#endif
