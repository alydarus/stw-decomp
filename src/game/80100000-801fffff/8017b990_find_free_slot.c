/* find_free_slot @ 8017b990  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
struct E { char pad[0x50]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
u8 fn_80066434(char *);
void Entity_set_enabled(char *, int);
int fn_8017c8e4(char *, void *, void *, void *);
int fn_8017b990(char *p, void *a, void *b, void *c) { int i; if (!fn_80066434(p)) Entity_set_enabled(p, 1); for (i = 0; (u8)i < 6; i++) { struct E *e = (struct E *)(p + (u8)i * 0x4c); char *s = (char *)e + 0x20; if (!e->a1) { fn_8017c8e4(s, a, b, c); return i; } } return 0; }
