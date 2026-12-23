/* read_bool @ 801bf0d8  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
f32 sdata_zero(void);
//@ 801bf0d8 read_bool
void Entity_set_enabled(char *, u8);
char *fn_801bf0d8(char *unused, u8 *p) { Entity_set_enabled(unused, (u8)(*p++ != 0)); return (char *)p; }
