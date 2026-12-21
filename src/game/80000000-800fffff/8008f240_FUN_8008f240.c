/* FUN_8008f240 @ 8008f240 EXACT GC/2.7 -O4,s -str pool (lin.py lifter); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80081fb0 and 800817c0 pass 803848e8 here and to 8008f2e0, which defines the Frustum layout. */
#include "match/ctx.h"

typedef struct {
    f32 x, y, z;
} V3;

typedef struct {
    char p0[0x20];
    V3 normals[6];
    f32 planeDots[6];
    V3 forward, up, right, eye;
    f32 nearLimit, farLimit;
    f32 negativeHorizontalSlope, horizontalSlope;
    f32 negativeVerticalSlope, verticalSlope;
    char pc8[0x14];
    u8 valid;
} Frustum;

extern char D_8003F838[];    /* constructor of V3 */
int fn_802c3060(void *, void *, int, int, int);    /* runs a constructor over an array */

Frustum *fn_8008f240(Frustum *frustum)
{
    fn_802c3060(frustum->normals, D_8003F838, 0, 12, 6);
    frustum->eye.x = 0.0f;
    frustum->eye.y = 0.0f;
    frustum->eye.z = 0.0f;
    frustum->right.x = 1.0f;
    frustum->right.y = 0.0f;
    frustum->right.z = 0.0f;
    frustum->up.x = 0.0f;
    frustum->up.y = 1.0f;
    frustum->up.z = 0.0f;
    frustum->forward.x = 0.0f;
    frustum->forward.y = 0.0f;
    frustum->forward.z = 1.0f;
    frustum->farLimit = 1.0f;
    frustum->nearLimit = 1.0f;
    frustum->horizontalSlope = 0.0f;
    frustum->negativeHorizontalSlope = 0.0f;
    frustum->verticalSlope = 0.0f;
    frustum->negativeVerticalSlope = 0.0f;
    frustum->valid = 0;
    return frustum;
}
