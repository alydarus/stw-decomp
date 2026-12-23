/* sw_member_f @ 80049058  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
void fn_80020300(char *, const void *to, f32);
void fn_800206dc(char *, const void *to, f32);
void fn_8001ffb8(char *, const void *to, f32);
void fn_8002079c(char *, const void *to, f32);
void fn_80020164(char *, const void *to, f32);
void fn_8001fed0(char *, const void *to, f32);
void fn_8002054c(char *, const void *to, f32);
void fn_80020924(char *, const void *to, f32);
void fn_8002098c(char *, const void *to, f32);
void fn_80020a5c(char *, int, const void *to, f32, f32);
void fn_80049058(char *p, u32 x, const void *to, f32 y) { switch (x) { case 0: fn_8001ffb8(p + 0x24c, to, y); break; case 1: fn_80020164(p + 0x24c, to, y); break; case 8: fn_8002054c(p + 0x24c, to, y); break; case 2: fn_80020924(p + 0x24c, to, y); break; case 3: fn_8002098c(p + 0x24c, to, y); break; case 4: case 5: fn_80020a5c(p + 0x24c, 0, to, 0.0f, y); break; case 7: fn_80020300(p + 0x24c, to, y); break; case 9: fn_800206dc(p + 0x24c, to, y); break; case 10: fn_8002079c(p + 0x24c, to, y); break; case 6: default: fn_8001fed0(p + 0x24c, to, y); break; } }
