/* Path_FindStartNode @ 8008afe8  EXACT GC/2.7 -O4,s -str pool (sm) - worker B */
/* Name: ladder node, else the nearest reachable one (Path_FindReachableStartNode). */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/path_body.h"
extern unsigned g1_80478934, g2_8047892c;
extern unsigned char Path_GetLadderStartNode(struct PathBody *, void *, void *, int *);
extern void Path_CollectNearNodes(void *, void *, short, int, unsigned *, unsigned *, int);
extern int Path_FindReachableStartNode(struct PathBody *, void *, void *, void *, float, short);
int Path_FindStartNode(struct PathBody *a, void *b, void *c, void *d, short e, float x) {
    int out;
    int k;
    if (Path_GetLadderStartNode(a, b, c, &out)) return out;
    k = a->flags76.b5 && a->flags76.b7;
    Path_CollectNearNodes(b, c, (short)e, 1, &g1_80478934, &g2_8047892c, k);
    if (g1_80478934 == 0) return -1;
    return Path_FindReachableStartNode(a, b, c, d, x, e);
}
