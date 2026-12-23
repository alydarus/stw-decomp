/* Camera_update_view_matrix @ 8007d114  EXACT GC/2.7 -O4,s -relax_pointers -str pool - gama20000 (AI-generated, Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: C_MTXLookAt from the camera block; see below. */
/* Rebuilds the view matrix D_803848a8 from the camera block D_803849c8 (eye at +0x1c, target at +0x2c, up at
 * +0x64) with the SDK's C_MTXLookAt (mtx.h), then copies the 64-byte matrix to D_80384868.
 * Evidence: eye and target are copied into stack vectors before the call (GC 8007d134..68: sp+8 and sp+0x14),
 * each read z, y, x and stored x, y, z, which is what MWCC gives for an assignment from a 3-float constructor
 * temporary read through a const reference (a plain struct copy reads x, y, z); the up vector is passed in place. */
#include "refs/tp/libs/dolphin/include/dolphin/mtx.h"

struct CamVec : Vec {
    CamVec() {}
    CamVec(f32 vx, f32 vy, f32 vz) { x = vx; y = vy; z = vz; }
};

struct ViewMtx { Mtx44 m; };

struct Camera {
    u8 x0[0x1c];
    CamVec eye;
    u8 x28[4];
    CamVec target;
    u8 x38[0x2c];
    CamVec up;
};

extern "C" {
extern Camera D_803849c8;
extern ViewMtx D_803848a8;
extern ViewMtx D_80384868;
void Camera_update_view_matrix(void *unused);
}

extern "C" void Camera_update_view_matrix(void *unused)
{
    const CamVec &cam_eye = D_803849c8.eye;
    const CamVec &cam_target = D_803849c8.target;
    CamVec target;
    CamVec eye;
    eye = CamVec(cam_eye.x, cam_eye.y, cam_eye.z);
    target = CamVec(cam_target.x, cam_target.y, cam_target.z);
    C_MTXLookAt(D_803848a8.m, &eye, &D_803849c8.up, &target);
    D_80384868 = D_803848a8;
}
