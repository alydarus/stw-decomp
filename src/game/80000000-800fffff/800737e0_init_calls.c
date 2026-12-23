/* init_calls @ 800737e0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
extern char D_80365D8C[];
extern char D_803a8210[];
void Camera_update_view_matrix(char *);
void fn_8007fc34(char *);
void fn_800812c4(void);
void fn(char *);
void fn_800737e0(void) { Camera_update_view_matrix(D_80365D8C); fn_8007fc34(D_80365D8C + 0xcc); fn_800812c4(); fn(D_803a8210); }
