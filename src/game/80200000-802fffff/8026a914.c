/* 8026a914 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8026a914 */
#include "match/ctx.h"
extern int sda13_m7538;
typedef struct { char p[0x38]; int x38, x3c; char q[4]; int x44, x48; } E;
typedef struct { char p[0x38]; int x38; } T;
void fn_8027235c(int, int, int, int, int, int, int);

int fn_8026a914(T *t, E **pe) { E *e = *pe; int a = e->x38 * 10880, b = e->x3c * 272; fn_8027235c(sda13_m7538 + a + b + 68, t->x38 + e->x44, e->x48, 0, b, a, sda13_m7538); return 0; }
