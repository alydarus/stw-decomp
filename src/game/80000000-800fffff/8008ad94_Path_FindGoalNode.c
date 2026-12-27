/* Path_FindGoalNode @ 8008ad94  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: ladder node, else the nearest reachable one (Path_FindReachableGoalNode). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/path_body.h"
extern unsigned g1_80478934, g2_8047892c;
extern unsigned char Path_GetLadderGoalNode(struct PathBody *, void *, void *, int *);
extern void Path_CollectNearNodes(void *, void *, int, int, unsigned *, unsigned *, int);
extern int Path_FindReachableGoalNode(struct PathBody *, void *, void *, void *, float);
int Path_FindGoalNode(struct PathBody *a, void *b, void *c, void *d, float x) {
    int out;
    int k;
    if (Path_GetLadderGoalNode(a, b, c, &out)) return out;
    k = a->flags76.b5 && a->flags76.b7;
    Path_CollectNearNodes(b, c, a->goal_area, 0, &g1_80478934, &g2_8047892c, k);
    if (g1_80478934 == 0) return -1;
    return Path_FindReachableGoalNode(a, b, c, d, x);
}
