/* RailFocus_Start @ 8016bae8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct Entity;    /* 80163904 */
struct O { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(float); f32 a4, a8, ac, a10; char pad[0x24 - 0x14]; f32 x24, x28, x2c, x30; char pad2[0x3c - 0x34]; u8 b3c, b3d; char pad3[2]; f32 x40, x44, x48, x4c; char pad4[0x60 - 0x50]; char x60[4]; };
extern "C" void CameraFocus_SetTarget(O *, Entity *);
extern "C" void fn_80163a2c(O *, f32 *);
extern "C" void Spring_SetLevel(u8 *, int);
extern "C" float CameraFocus_GetTargetHeight(O *);
extern "C" void CameraDeadZone_Reset(char *, f32 *, float);
void RailFocus_Start(O *p, Entity *x, const f32 *v, float t) { p->x24 = v[0]; p->x28 = v[1]; p->x2c = v[2]; p->x30 = v[3]; CameraFocus_SetTarget(p, x); fn_80163a2c(p, &p->a4); p->v3(t); p->b3c = 1; p->b3d = 0; p->x40 = p->a4; p->x44 = p->a8; p->x48 = p->ac; p->x4c = p->a10; Spring_SetLevel(&p->b3c, 2); CameraDeadZone_Reset(p->x60, &p->a4, CameraFocus_GetTargetHeight(p)); }
