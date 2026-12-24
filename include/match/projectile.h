/* projectile.h - the elements of the pools of projectiles.cpp, for C and C++ (plain layouts; the constructors run through __construct_new_array).
 * Projectile: 0x78 bytes, constructor 801bb8b4, members as in 801bb320. ProjectileTrailPoint: 0x10 bytes, constructor 801bc09c.
 * ModelTint: 0x48 bytes, constructor 800da704. */
#ifndef MATCH_PROJECTILE_H
#define MATCH_PROJECTILE_H

#include "include/shared/types.h"
#include "include/sound.h"

typedef struct Projectile {
    V4 pos, vel, prev;
    struct Projectile *next;        /* 0x30 */
    char p34[4];
    f32 yaw, pitch;
    void *owner;                    /* 0x40 */
    void *unit;
    char p48[4];
    FxHandle sound;                 /* 0x4c */
    FxHandle *sound2;
    int kind;                       /* 0x60 */
    u8 alt : 1, b40 : 1, r64 : 3, landed : 1, r64b : 2;
    char p65[3];
    int state;
    char p6c[4];
    int effect;                     /* 0x70 */
    s8 slot;
} Projectile;

typedef struct ProjectileTrailPoint { f32 x, y, z, w; } ProjectileTrailPoint;

typedef struct ModelTint {
    u8 r, g, b, a;
    u8 x4;
    M44 matrix;
} ModelTint;

#endif
