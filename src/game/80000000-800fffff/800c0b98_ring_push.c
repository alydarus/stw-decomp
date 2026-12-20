/* ring_push @ 800c0b98  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct X { char pad[9]; u8 b; };
struct R { char pad[8]; u8 i; u8 f[3]; f32 buf[1]; };
void fn_800c0b98(struct R *p, const f32 *v) { f32 *t; p->f[p->i] = 0x40; t = (f32 *)((char *)p + p->i * 16 + 0x10); t[0] = v[0]; t[1] = v[1]; t[2] = v[2]; t[3] = v[3]; if (p->i != 3) p->i++; else p->i = 0; }
