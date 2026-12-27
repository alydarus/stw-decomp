/* Highlight_StartGreenFlash @ 800e2b00  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: like Highlight_StartBlueFlash but kind 3 and +100 in green; Pickup_Trigger calls it for health. */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct Q { f32 a, b, c, d, e; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; int n; };
struct G { char pad[0x2c]; f32 v[4]; };
extern struct G D_8035A138;
void Highlight_StartGreenFlash(struct Q *p) { p->a0 = 1; p->n = 3; p->a1 = 1; p->a = D_8035A138.v[0]; p->b = D_8035A138.v[1]; p->c = D_8035A138.v[2]; p->d = D_8035A138.v[3]; p->b += 100.0f; p->e = 0.0f; }
