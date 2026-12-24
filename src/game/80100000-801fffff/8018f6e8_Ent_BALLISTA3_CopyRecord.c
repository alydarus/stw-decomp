/* Ent_BALLISTA3_CopyRecord @ 8018f6e8  EXACT GC/2.7 -O4,s (passthru ['const2']) - worker B */
#include "include/shared/types.h"
/* the part of a level record the ballista keeps at +0x44 (8018f648, 8026f994) */
typedef struct BallistaDesc {
    int x0;
    V4 pos;                     /* 0x04 */
    f32 yaw;                    /* 0x14 */
    int base_index, spin_index, tilt_index;    /* 0x18 number of the flipbooks of the three parts */
    V4 x24, x34, x44, x54, x64;
    int x74;
    f32 step_degrees;           /* 0x78 */
    f32 x7c;
    int x80;
    f32 x84;
    int x88, x8c, x90, x94, x98;
    f32 x9c;
    int xa0;
    u8 xa4;
    int xa8, xac;
    u8 xb0;
    int xb4, xb8;
} BallistaDesc;
void Ent_BALLISTA3_CopyRecord(BallistaDesc *to, const BallistaDesc *from) {
    to->x0 = from->x0;
    to->pos.x = from->pos.x;
    to->pos.y = from->pos.y;
    to->pos.z = from->pos.z;
    to->pos.w = from->pos.w;
    to->yaw = from->yaw;
    to->base_index = from->base_index;
    to->spin_index = from->spin_index;
    to->tilt_index = from->tilt_index;
    to->x24.x = from->x24.x;
    to->x24.y = from->x24.y;
    to->x24.z = from->x24.z;
    to->x24.w = from->x24.w;
    to->x34.x = from->x34.x;
    to->x34.y = from->x34.y;
    to->x34.z = from->x34.z;
    to->x34.w = from->x34.w;
    to->x44.x = from->x44.x;
    to->x44.y = from->x44.y;
    to->x44.z = from->x44.z;
    to->x44.w = from->x44.w;
    to->x54.x = from->x54.x;
    to->x54.y = from->x54.y;
    to->x54.z = from->x54.z;
    to->x54.w = from->x54.w;
    to->x64.x = from->x64.x;
    to->x64.y = from->x64.y;
    to->x64.z = from->x64.z;
    to->x64.w = from->x64.w;
    to->x74 = from->x74;
    to->step_degrees = from->step_degrees;
    to->x7c = from->x7c;
    to->x80 = from->x80;
    to->x84 = from->x84;
    to->x88 = from->x88;
    to->x8c = from->x8c;
    to->x90 = from->x90;
    to->x94 = from->x94;
    to->x98 = from->x98;
    to->x9c = from->x9c;
    to->xa0 = from->xa0;
    to->xa4 = from->xa4;
    to->xa8 = from->xa8;
    to->xac = from->xac;
    to->xb0 = from->xb0;
    to->xb4 = from->xb4;
    to->xb8 = from->xb8;
}
