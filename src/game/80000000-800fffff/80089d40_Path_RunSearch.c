/* 80089d40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_RunSearch */
#include "match/ctx.h"
#include "include/shared/path_body.h"
extern signed char sda13_m732e;
extern unsigned char sda13_m732f;
extern const float sda2_m6d84;
int Path_StepSearch(PathBody *, int *);
void Path_Restart(PathBody *, void *, V3 *);
unsigned char Path_FindEndNodes(PathBody *, int *, void *, short, float);
void SetActive__4PathFb(PathBody *, int);
unsigned char Path_SkipReachablePoint(PathBody *, int *);
short Path_FindArea(PathBody *, V3 *);
void PathCache_Store(short, short, PathBody *);
unsigned char PathCache_Load(short, short, PathBody *);

static inline unsigned char inbox(PathBody *o, V3 *p)
{
    if (o->goal.x < p->x - sda2_m6d84 || o->goal.x > p->x + sda2_m6d84) return 0;
    if (o->goal.y < p->y - sda2_m6d84 || o->goal.y > p->y + sda2_m6d84) return 0;
    if (o->goal.z < p->z - sda2_m6d84 || o->goal.z > p->z + sda2_m6d84) return 0;
    return 1;
}

void Path_RunSearch(PathBody *o, int n, void *a, V3 *p, int s, int id, float f)
{
    int r;
    if (o->flags76.b0 || !inbox(o, p)) {
        o->flags76.b0 = 0;
        Path_Restart(o, a, p);
        if (id == -2) {
            id = Path_FindArea(o, p);
            n--;
        }
        o->goal_area = id;
    }
    if (!Path_FindEndNodes(o, &n, a, s, f) || o->busy != 0 || n < 1) return;
    if (sda13_m732e == 0) {
        sda13_m732f = 1;
        sda13_m732e = 1;
    }
    r = 3;
    if (sda13_m732f == 0 || !PathCache_Load(o->start_node, o->goal_node, o))
        r = Path_StepSearch(o, &n);
    else
        n = 1;
    if ((r == 3 || r == 2) && n > 0) {
        if (r == 2)
            o->flags76.b3 = 1;
        else if (sda13_m732f && r == 3)
            PathCache_Store(o->start_node, o->goal_node, o);
        if (!o->flags76.b1) {
            while (Path_SkipReachablePoint(o, &n) && n > 0)
                ;
            o->flags76.b1 = 1;
            o->busy = 1;
        }
    }
    if (r == 0) SetActive__4PathFb(o, 1);
}
