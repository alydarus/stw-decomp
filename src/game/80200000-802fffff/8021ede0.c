/* 8021ede0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8021ede0 */
#include "match/ctx.h"
typedef unsigned int u32;
typedef struct { int x0; int x4; char p[0x18]; } E;
typedef struct { char p[4]; int arr[1]; } B4;
typedef struct { u32 x0; int x4; void *x8; E **xc; } O;
extern char D_803399f0[0x40];
extern char D_80307c18[0x200];
extern void __destroy_new_array(void *, void *);
extern void *fn_80268b30(u32, char *, char *, int, int);
extern void *__construct_new_array(void *, char *, void *, int, u32);
extern void fn_80268d78(void *);
extern void fn_8021f56c(void);
extern void fn_8021f530(void);
static inline void seti(E *e, int i) { e->x4 = i; }
void fn_8021ede0(O *o, u32 n) {
    int i;
    o->x0 = n;
    o->x4 = 0;
    n = o->x0;
    if (o->x8) {
        __destroy_new_array(o->x8, fn_8021f530);
        o->x8 = 0;
    }
    if (n) {
        void *m = fn_80268b30(n * 0x20 + 0x10, D_803399f0, D_80307c18 + 0x172, 0x38, 4);
        o->x8 = __construct_new_array(m, (char *)fn_8021f56c, fn_8021f530, 0x20, n);
    }
    n = o->x0;
    if (o->xc) {
        fn_80268d78(o->xc);
        o->xc = 0;
    }
    if (n) {
        o->xc = fn_80268b30(n * 4, D_803399f0, D_80307c18 + 0x172, 0x38, 4);
    }
    for (i = 0; i < (int)o->x0; i++) {
        *(int *)((char *)((B4 *)o->x8)->arr + i * sizeof(E)) = i;
        o->xc[i] = &((E *)o->x8)[i];
    }
}
