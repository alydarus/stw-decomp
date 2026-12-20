/* any_active_in_chain @ 801a6b08  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
extern u8 sda13_m7df6;
//@ 801a6b08 any_active_in_chain
s32 fn_801a6b08(char *p) { char *q = p; while (*(char **)(q + 0xE8) != NULL) q = *(char **)(q + 0xE8); while (q != NULL) { if (*(f32 *)(p + 0x28) > 0.0f && *(u8 *)(q + 4) != 0) return 1; q = *(char **)(q + 0xE4); } return 0; }
