/* gib.h - the pieces a dead character breaks into, for C and C++.
 * BodyGib: the gibs with bones and rings of pieces (HydraGib 802474bc / 80247fb4, GigantesGib 8028f9c8, InfernusGib 80291cd4); a piece of
 *   theirs is 0x90 bytes.
 * SimpleGib: StandardGib and SkeletalGib (80224fc8, 802246f4); a piece of theirs is 0x7c bytes.
 * A source with its own V3 / V4 defines SHARED_OWN_V3 / SHARED_OWN_V4 first (shared/types.h). */
#ifndef MATCH_GIB_H
#define MATCH_GIB_H

#include "include/shared/character.h"

typedef struct GibColour { u8 r, g, b, a; } GibColour;
typedef struct GibModel { u32 a, b; } GibModel;    /* what Table_get_word returns */

typedef struct BodyGibPiece {
    GibModel model;
    const void *vtbl;
    GibColour colour;               /* 0x0c */
    u8 x10;
    char p11[3];
    M44 matrix;                     /* 0x14 built from scale, angle and pos (80247fb4) */
    u8 landed;                      /* 0x54 */
    GibColour start_colour;         /* 0x55 before the fade */
    char p59[3];
    f32 life;                       /* 0x5c runs down to 0 */
    f32 scale;
    f32 spin;                       /* 0x64 added to angle */
    f32 angle;
    f32 drag;                       /* 0x6c */
    V4 pos;                         /* 0x70 */
    V4 velocity;                    /* 0x80 */
} BodyGibPiece;                     /* 0x90 bytes */
typedef struct BodyGib {
    int x0, x4;
    BodyGibPiece *pieces;
} BodyGib;

typedef struct SimpleGibPiece {
    GibModel model;
    const void *vtbl;
    GibColour colour;               /* 0x0c */
    u8 x10;
    char p11[3];
    M44 matrix;                     /* 0x14 */
    V4 pos;                         /* 0x54 */
    V3 velocity;                    /* 0x64 */
    f32 spin;                       /* 0x70 */
    f32 scale;
    f32 angle;                      /* 0x78 */
} SimpleGibPiece;                   /* 0x7c bytes */
typedef struct SimpleGib {
    int index;                      /* place in the pool */
    f32 delay;                      /* 0x04 seconds until the pieces move */
    f32 remaining;                  /* 0x08 */
    f32 duration;                   /* 0x0c */
    SimpleGibPiece *pieces;         /* 0x10 */
} SimpleGib;

#endif
