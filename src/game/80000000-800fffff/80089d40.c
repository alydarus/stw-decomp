/* 80089d40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80089d40 */
#include "match/ctx.h"
typedef struct V3 { float x, y, z; } V3;
typedef struct O {
    char pad0[0x50];
    float x50, x54, x58;
    char pad5c[0x64 - 0x5c];
    short x64, x66;
    char pad68[0x6c - 0x68];
    unsigned char x6c;
    char pad6d[0x74 - 0x6d];
    short x74;
    unsigned char b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 4;
} O;
extern signed char sda13_m732e;
extern unsigned char sda13_m732f;
extern const float sda2_m6d84;
int fn_80084eb0(O *, int *);
void fn_80089fb4(O *, int, V3 *);
unsigned char fn_8008a068(O *, int *, int, short, float);
void SetActive__4PathFb(O *, int);
unsigned char fn_8008b4f4(O *, int *);
short fn_8008c704(O *, V3 *);
void fn_8008d400(short, short, O *);
unsigned char FUN_8008d79c(short, short, O *);

static inline unsigned char inbox(O *o, V3 *p)
{
    if (o->x50 < p->x - sda2_m6d84 || o->x50 > p->x + sda2_m6d84) return 0;
    if (o->x54 < p->y - sda2_m6d84 || o->x54 > p->y + sda2_m6d84) return 0;
    if (o->x58 < p->z - sda2_m6d84 || o->x58 > p->z + sda2_m6d84) return 0;
    return 1;
}

void fn_80089d40(O *o, int n, int a, V3 *p, int s, int id, float f)
{
    int r;
    if (o->b7 || !inbox(o, p)) {
        o->b7 = 0;
        fn_80089fb4(o, a, p);
        if (id == -2) {
            id = fn_8008c704(o, p);
            n--;
        }
        o->x74 = id;
    }
    if (!fn_8008a068(o, &n, a, s, f) || o->x6c != 0 || n < 1) return;
    if (sda13_m732e == 0) {
        sda13_m732f = 1;
        sda13_m732e = 1;
    }
    r = 3;
    if (sda13_m732f == 0 || !FUN_8008d79c(o->x64, o->x66, o))
        r = fn_80084eb0(o, &n);
    else
        n = 1;
    if ((r == 3 || r == 2) && n > 0) {
        if (r == 2)
            o->b4 = 1;
        else if (sda13_m732f && r == 3)
            fn_8008d400(o->x64, o->x66, o);
        if (!o->b6) {
            while (fn_8008b4f4(o, &n) && n > 0)
                ;
            o->b6 = 1;
            o->x6c = 1;
        }
    }
    if (r == 0) SetActive__4PathFb(o, 1);
}
