/* RailFocus_Start @ 8016bae8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Entity;    /* 80163904 */
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(float); f32 a4, a8, ac, a10; char pad[0x24 - 0x14]; f32 offset_x, offset_y, offset_z, offset_w; char pad2[0x3c - 0x34]; u8 spring_on, b3d; char pad3[2]; f32 spring_x, spring_y, spring_z, spring_w; char pad4[0x60 - 0x50]; char dead_zone[4]; };
extern "C" void CameraFocus_SetTarget(O *, Entity *);
extern "C" void CameraFollow_GetTargetPoint(O *, f32 *);
extern "C" void Spring_SetLevel(u8 *, int);
extern "C" float CameraFocus_GetTargetHeight(O *);
extern "C" void CameraDeadZone_Reset(char *, f32 *, float);
extern "C" void Start__9RailFocusFP6EntityRC4Vec4f(O *p, Entity *x, const f32 *v, float t) { p->offset_x = v[0]; p->offset_y = v[1]; p->offset_z = v[2]; p->offset_w = v[3]; CameraFocus_SetTarget(p, x); CameraFollow_GetTargetPoint(p, &p->a4); p->v3(t); p->spring_on = 1; p->b3d = 0; p->spring_x = p->a4; p->spring_y = p->a8; p->spring_z = p->ac; p->spring_w = p->a10; Spring_SetLevel(&p->spring_on, 2); CameraDeadZone_Reset(p->dead_zone, &p->a4, CameraFocus_GetTargetHeight(p)); }
