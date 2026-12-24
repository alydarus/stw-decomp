/* Frustum_ctor @ 8008f240 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
/* initialiser: a sub-object at +0x20 built by __construct_array, then a 4x3 matrix at +0x80 set to a fixed frame
   (rows 0..2 permuted unit axes, row 3 zero) and three float pairs (1,1) (0,0) (0,0) after it */
typedef struct Obj8008f240 {
    u8 x0[0x20];
    u8 normals[0x60];
    f32 m[4][3];
    f32 depth_limits[2];
    f32 horizontal_slopes[2];
    f32 vertical_slopes[2];
    u8 xc8[0x14];
    u8 valid;
} Obj8008f240;
extern char __ct__4Vec3Fv[];
void __construct_array(void *, void *, void *, int, int);
Obj8008f240 *Frustum_ctor(Obj8008f240 *obj) {
    __construct_array(obj->normals, __ct__4Vec3Fv, 0, 12, 6);
    obj->m[3][0] = 0.0f;
    obj->m[3][1] = 0.0f;
    obj->m[3][2] = 0.0f;
    obj->m[2][0] = 1.0f;
    obj->m[2][1] = 0.0f;
    obj->m[2][2] = 0.0f;
    obj->m[1][0] = 0.0f;
    obj->m[1][1] = 1.0f;
    obj->m[1][2] = 0.0f;
    obj->m[0][0] = 0.0f;
    obj->m[0][1] = 0.0f;
    obj->m[0][2] = 1.0f;
    obj->depth_limits[1] = 1.0f;
    obj->depth_limits[0] = 1.0f;
    obj->horizontal_slopes[1] = 0.0f;
    obj->horizontal_slopes[0] = 0.0f;
    obj->vertical_slopes[1] = 0.0f;
    obj->vertical_slopes[0] = 0.0f;
    obj->valid = 0;
    return obj;
}
