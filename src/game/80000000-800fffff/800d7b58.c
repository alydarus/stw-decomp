/* 800d7b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800d7b58 */
#include "match/ctx.h"
typedef struct E { void *vp; } E;
typedef struct M { void *a; int b; } M;
typedef struct T2 { void *vp; char p4[0x20]; M m24; } T2;
typedef struct R { char p[4]; unsigned short x4; char p6[2]; } R;
typedef struct O { char p0[4]; E *x4; E *x8; E *xc; E *x10; E *x14; E *x18; E *x1c; E *x20; E *x24; E *x28; char p2c[4]; char p30[4]; E *x34; M m38; E *x40; char p44[4]; E *x48; E *x4c; E *x50; E *x54; E *x58; M m5c; E *x64; E *x68; E *x6c; M m70; E *x78; E *x7c; E *x80; M m84; E *x8c; E *x90; E *x94; M m98; E *xa0; E *xa4; E *xa8; E *xac; E *xb0; E *xb4; E *xb8; E *xbc; E *xc0; char pc4[4]; E *xc8; E *xcc; char pd0[0xf8 - 0xd0]; R *xf8; unsigned xfc; } O;
extern char D_8031c220[], D_8031c328[], D_8031c280[], D_8031c360[], D_8031c26c[], D_8031c2b8[], D_8031c2f0[], D_8031c258[], D_8031c3d0[];
extern char D_8038b774[];
extern void fn_80268d78(void *);
extern void fn_800d8934(void *);
extern void fn_800a9508(void *, unsigned short);
extern void fn_800746a8(void *);
static inline void del1(E *p, char *vt) {
    if (p != 0) {
        p->vp = vt;
        if (p != 0) p->vp = D_8031c3d0;
        fn_80268d78(p);
    }
}
static inline void del0(E *p, char *vt) {
    if (p != 0) {
        p->vp = vt;
        fn_80268d78(p);
    }
}
static inline void delb(E *p, char *vt) {
    if (p != 0) {
        p->vp = vt;
        if (p != 0) p->vp = D_8031c26c;
        fn_80268d78(p);
    }
}
static inline void del2(T2 *p) {
    if (p != 0) {
        p->vp = D_8031c280;
        if (&p->m24 != 0) fn_800d8934(&p->m24);
        if (p != 0) p->vp = D_8031c3d0;
        fn_80268d78(p);
    }
}
static inline void dm(M *m) {
    if (m != 0) fn_800d8934(m);
}
O *fn_800d7b58(O *o, short f) {
    if (o != 0) {
        unsigned i;
        del1(o->x34, D_8031c220);
        del1(o->x20, D_8031c328);
        del2((T2 *)o->x24);
        del2((T2 *)o->x28);
        del1(o->x40, D_8031c360);
        del1(o->x50, D_8031c360);
        del1(o->x4c, D_8031c360);
        if (o->x58) {
            del1(o->x58, D_8031c360);
            o->x58 = 0;
        }
        del1(o->x48, D_8031c360);
        del0(o->x4, D_8031c26c);
        del1(o->x64, D_8031c360);
        del1(o->x68, D_8031c360);
        del1(o->x8c, D_8031c360);
        del1(o->x90, D_8031c360);
        del1(o->x94, D_8031c360);
        del0(o->xc, D_8031c26c);
        if (o->x54) {
            del1(o->x54, D_8031c360);
            o->x54 = 0;
        }
        del1(o->x6c, D_8031c360);
        del1(o->x78, D_8031c360);
        del1(o->x7c, D_8031c360);
        del1(o->x80, D_8031c360);
        del0(o->x8, D_8031c26c);
        del1(o->xa0, D_8031c2b8);
        if (o->xa4) {
            del1(o->xa4, D_8031c2b8);
            o->xa4 = 0;
        }
        del1(o->xa8, D_8031c2f0);
        del1(o->xac, D_8031c2f0);
        del1(o->xb0, D_8031c2f0);
        del1(o->xb4, D_8031c2f0);
        del1(o->xb8, D_8031c2b8);
        del1(o->xbc, D_8031c2b8);
        del1(o->xc0, D_8031c2b8);
        del1(o->xc8, D_8031c360);
        del1(o->xcc, D_8031c360);
        del0(o->x10, D_8031c26c);
        del0(o->x14, D_8031c26c);
        delb(o->x18, D_8031c258);
        del0(o->x1c, D_8031c26c);
        for (i = 0; i < o->xfc; i++) fn_800a9508(D_8038b774, o->xf8[i].x4);
        fn_800746a8(&o->xf8);
        if (&o->xf8 != 0) fn_800746a8(&o->xf8);
        if (&o->m98 != 0) fn_800d8934(&o->m98);
        if (&o->m84 != 0) fn_800d8934(&o->m84);
        if (&o->m70 != 0) fn_800d8934(&o->m70);
        if (&o->m5c != 0) fn_800d8934(&o->m5c);
        if (&o->m38 != 0) fn_800d8934(&o->m38);
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
