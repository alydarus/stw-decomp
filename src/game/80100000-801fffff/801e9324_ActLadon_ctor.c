/* ActLadon_ctor @ 801e9324  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m7df6;
//@ 801e9324 ActLadon_ctor
extern char __vt__8ActLadon[];
void __ct__14CharacterOrderFii(char *, s32, s32);
struct BG { char pad[0x68]; u8 a:1, b:1, c:1, d:1, e:1, f:1, g:1, h:1; char p69[3]; int damage, x70; float health_timer; };
char *ActLadon_ctor(char *p) { __ct__14CharacterOrderFii(p, 0x3C, 0); *(s32 *)p = (s32)__vt__8ActLadon; ((struct BG *)p)->a = 0; return p; }

#include "match/as_ent_classes.h"
SAME_SIZE(struct BG, Shared_ActLadon);
