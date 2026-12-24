/* Actab_Ladon171_set_course_v4 @ 801eaea0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
struct Q { ActivityData base; char p10[0x28 - 0x10]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void Actab_Ladon171_set_course(struct Q *, int, void *, void *, f32 unused, f32 speed);
void Actab_Ladon171_set_course_v4(struct Q *p, int a, void *b, void *c, f32 unused, f32 speed) { p->a0 = (c != 0); p->a1 = 0; p->a3 = 0; p->a2 = 0; Actab_Ladon171_set_course(p, a, b, c, unused, speed); }
