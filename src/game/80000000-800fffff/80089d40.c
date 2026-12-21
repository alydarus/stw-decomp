/* fn_80089d40 @ 80089d40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80089d40; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80084d20 stores Path::goal. 80085488 appends +0x64 first and +0x66 last. 8008ad94 forwards +0x74 to 8008bcd8. */
#include "match/ctx.h"
typedef struct V3 { float x, y, z; } V3;
typedef struct Path {
    char pad0[0x50];
    V3 goal;
    char pad5c[0x64 - 0x5c];
    short first, last;
    char pad68[0x6c - 0x68];
    unsigned char done;
    char pad6d[0x74 - 0x6d];
    short goal_area;
    unsigned char b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 4;
} Path;
extern signed char sda13_m732e;
extern unsigned char sda13_m732f;
extern const float sda2_m6d84;
int fn_80084eb0(Path *, int *);
void fn_80089fb4(Path *, int, V3 *);
unsigned char fn_8008a068(Path *, int *, int, short, float);
void fn_8008ad54(Path *, int);
unsigned char fn_8008b4f4(Path *, int *);
short fn_8008c704(Path *, V3 *);
void fn_8008d400(short, short, Path *);
unsigned char fn_8008d79c(short, short, Path *);

static inline unsigned char inbox(Path *path, V3 *p)
{
    if (path->goal.x < p->x - sda2_m6d84 || path->goal.x > p->x + sda2_m6d84) return 0;
    if (path->goal.y < p->y - sda2_m6d84 || path->goal.y > p->y + sda2_m6d84) return 0;
    if (path->goal.z < p->z - sda2_m6d84 || path->goal.z > p->z + sda2_m6d84) return 0;
    return 1;
}

void fn_80089d40(Path *path, int steps, int start, V3 *p, int start_area, int goal_area, float radius)
{
    int result;
    if (path->b7 || !inbox(path, p)) {
        path->b7 = 0;
        fn_80089fb4(path, start, p);
        if (goal_area == -2) {
            goal_area = fn_8008c704(path, p);
            steps--;
        }
        path->goal_area = goal_area;
    }
    if (!fn_8008a068(path, &steps, start, start_area, radius) || path->done != 0 || steps < 1) return;
    if (sda13_m732e == 0) {
        sda13_m732f = 1;
        sda13_m732e = 1;
    }
    result = 3;
    if (sda13_m732f == 0 || !fn_8008d79c(path->first, path->last, path))
        result = fn_80084eb0(path, &steps);
    else
        steps = 1;
    if ((result == 3 || result == 2) && steps > 0) {
        if (result == 2)
            path->b4 = 1;
        else if (sda13_m732f && result == 3)
            fn_8008d400(path->first, path->last, path);
        if (!path->b6) {
            while (fn_8008b4f4(path, &steps) && steps > 0)
                ;
            path->b6 = 1;
            path->done = 1;
        }
    }
    if (result == 0) fn_8008ad54(path, 1);
}
