/* The camera at 0x803849c8: the eye position at +0x1c (named so in 8007441c, 8007d114, 80082658). */
#ifndef MATCH_CAMERA_H
#define MATCH_CAMERA_H

typedef struct CameraEye { float x, y, z; } CameraEye;
typedef struct Camera_803849c8 {
    char p0[0x1c];
    CameraEye eye;
} Camera_803849c8;
extern Camera_803849c8 D_803849c8;

#endif
