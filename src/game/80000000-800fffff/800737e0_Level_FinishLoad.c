/* Level_FinishLoad @ 800737e0  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Work { char p0[0xcc]; char xcc[4]; } Work;
extern Work gx_80365d8c;
extern char D_803a8210[];
void Camera_update_view_matrix(Work *);
void fn_8007fc34(char *);
void MainCamera_SetupView(void);
void Level_DrawObjects(char *);
void Level_FinishLoad(void *unused) { Camera_update_view_matrix(&gx_80365d8c); fn_8007fc34(gx_80365d8c.xcc); MainCamera_SetupView(); Level_DrawObjects(D_803a8210); }
