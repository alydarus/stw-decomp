/* AnimatedFocus_Update @ 8016998c  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern f32 sda13_m7528;
extern u32 sda13_m6888;
extern s32 sda13_m7504;
/* copies the four values read from the handle at +0x3c (8017140c) to +4 */
typedef struct Obj3c { u8 x0[4]; f32 x, y, z, w; u8 x14[0x3c - 0x14]; void *camera_data; } Obj3c;
//@ 8016998c AnimatedFocus_Update
void Ent_ANIMATED_CAMERA_DATA_GetTarget(void *, f32 *);
void AnimatedFocus_Update(Obj3c *p) { f32 v[4]; Ent_ANIMATED_CAMERA_DATA_GetTarget(p->camera_data, v); p->x = v[0]; p->y = v[1]; p->z = v[2]; p->w = v[3]; }
