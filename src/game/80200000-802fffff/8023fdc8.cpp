/* 8023fdc8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8023fdc8 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef struct { float x, y, z, w; } V;
typedef struct { char p[0x78]; int x78; } T;
typedef struct { char p[0x34]; T *x34; } O;
extern "C" { extern V D_804482a4; void fn_80136414(T *, const V *, const V *, int); void fn_8023fdc8(O *o, const V *v, u8 flag); }
void fn_8023fdc8(O *o, const V *v, u8 flag) {
    if (flag) o->x34->x78 = 1;
    else o->x34->x78 = 0;
    fn_80136414(o->x34, v, v, 0);
    D_804482a4 = *v;
}
