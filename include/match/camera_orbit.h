/* camera_orbit.h - the orbit of the game camera about its target (constructor 801f11b0, start 801f12e0).
 * An arm is a flat unit direction from the target with a distance along it and a height above it: 801f12e0 makes both arms
 * from pos and the target, 801f3f10 turns both and gives out the end of arm, 801f26dc puts pos at the end of pos_arm
 * (Xbox 0x2b880 copies the two as one 0x18-byte struct each; 801f4210).
 * The pivot at +0xbc bounds distance and height (801f3bb0, 801f4e48). moved[] and stopped[] hold one byte per direction:
 * 0 / 1 turning (801f3ab0), 2 / 3 distance (801f39c0). auto_turn / auto_distance are what these two use in place of the
 * stick while it is centred and flag b4 / b6 is set. */
#ifndef MATCH_CAMERA_ORBIT_H
#define MATCH_CAMERA_ORBIT_H

typedef struct OrbitArm {
    f32 dir_x, dir_y, dir_z, dir_w;
    f32 dist;
    f32 height;
} OrbitArm;

typedef struct CameraOrbit {
    const void *vtbl;
    f32 x4;
    s8 moved[4];                /* 0x08 */
    u8 stopped[4];              /* 0x0c */
    f32 pos_x, pos_y, pos_z, pos_w;     /* 0x10 */
    struct Camera *camera;      /* 0x20 */
    u8 x24, x25, x26, x27;
    OrbitArm arm;               /* 0x28 */
    OrbitArm pos_arm;           /* 0x40 */
    s32 x58;
    f32 x5c, x60, x64;
    u8 x68[5];
    u8 x6d;
    u8 x6e[0x88 - 0x6e];
    s32 x88;
    struct CameraOrbit *x8c;
    u8 x90, x91;
    u8 x92[6];
    u8 x98, x99;
    u8 x9a[2];
    f32 x9c[4];
    u8 xac[0xb4 - 0xac];
    f32 xb4;
    u8 xb8[4];
    f32 pivot_x, pivot_max_x;   /* 0xbc */
    f32 pivot_z, pivot_max_z;
    u8 xcc[0xec - 0xcc];
    u8 xec[0xf8 - 0xec];
    f32 xf8;
    u8 xfc[0x110 - 0xfc];
    f32 auto_turn;              /* 0x110 */
    f32 auto_distance;          /* 0x114 */
    u8 x118[4];
    struct CameraOrbit *x11c;
    u8 x120[0x138 - 0x120];
    u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1;    /* 0x138 */
    u8 x139[0x184 - 0x139];
    u8 wide;                    /* 0x184 801f21fc has set the wide bounds (distance 2.5 to 30 in place of 6.05 to 14) */
} CameraOrbit;

#endif
