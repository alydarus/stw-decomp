/* Ent_SET_USE_TARGET_Load @ 801bf0d8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801bf0d8 Ent_SET_USE_TARGET_Load
void Entity_set_enabled(char *, int);
char *Load__18Ent_SET_USE_TARGETFPUc(char *unused, u8 *p) { Entity_set_enabled(unused, (u8)(*p++ != 0)); return (char *)p; }
