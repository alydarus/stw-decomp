/* 80091990 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80091990 */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { char x0[4]; char x4[0x21c - 4]; char x21c[0x434 - 0x21c]; char x434[0x64c - 0x434]; char x64c[0x868 - 0x64c]; char x868[0xa80 - 0x868]; } E;
typedef struct {
    void *x0[10]; char p28[0x2c - 0x28]; char *x2c, *x30, *x34, *x38, *x3c; char p40[0x50 - 0x40]; char *x50;
    E x54[8]; char x5454[4]; char x5458[0xc]; int **x5464; char x5468[0x5680 - 0x5468]; char x5680[0x589c - 0x5680];
    char x589c[0x58a8 - 0x589c]; char x58a8[8]; char x58b0[0x54 * 8];
} O;
extern char D_8031b098[], D_80316c4c[];
extern void *sda_m7310;
extern void __dt__8SkeletonFv(void *, int);
extern void fn_8020da30(void *);
extern void Release__10X_8020e424Fv(void *);
extern void __dt__13Grid_8020d9e8Fv(void *, int);
extern void __dt__14SharedTexturesFv(void *, int);
extern void fn_80268d78(void *);
extern void fn_8027339c(void *);
extern void __dt__15Buffer_80273660Fv(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__14Entry_800640a4Fv(void);
extern void __dt__8ModelSetFv(void);
O *fn_80091990(O *o, short f) {
    if (o != 0) {
        void *p;
        int **q;
        unsigned int i;
        signed char j;
        o->x50 = D_8031b098;
        o->x2c = D_8031b098 + 8;
        o->x30 = D_8031b098 + 0x14;
        o->x34 = D_8031b098 + 0x20;
        o->x38 = D_8031b098 + 0x2c;
        o->x3c = D_8031b098 + 0x38;
        Release__10X_8020e424Fv(o->x5458);
        Release__10X_8020e424Fv(sda_m7310);
        if (sda_m7310 != 0) {
            p = sda_m7310;
            Release__10X_8020e424Fv(p);
            fn_80268d78(p);
        }
        if ((q = o->x5464) != 0) {
            if (q != 0) {
                int *r = *q;
                if (r != 0) *r = *r - 1;
                fn_80268d78(q);
            }
            o->x5464 = 0;
        }
        for (i = 0; i < 8; i++) {
            fn_8020da30(o->x54[i].x4);
            fn_8020da30(o->x54[i].x21c);
            fn_8020da30(o->x54[i].x434);
            fn_8020da30(o->x54[i].x868);
            fn_8020da30(o->x54[i].x64c);
        }
        fn_8020da30(o->x5468);
        fn_8020da30(o->x5680);
        for (j = 0; j < 10; j++) {
            if (o->x0[j] != 0) __dt__8SkeletonFv(o->x0[j], 1);
        }
        fn_8027339c(o->x589c);
        if (o->x58a8 != 0) __destroy_arr(o->x58b0, __dt__14Entry_800640a4Fv, 0x54, 8);
        __dt__15Buffer_80273660Fv(o->x589c, -1);
        if (o->x5468 != 0) {
            __dt__13Grid_8020d9e8Fv(o->x5680, -1);
            __dt__13Grid_8020d9e8Fv(o->x5468, -1);
        }
        if (o->x5458 != 0) Release__10X_8020e424Fv(o->x5458);
        __destroy_arr(o->x54, __dt__8ModelSetFv, 0xa80, 8);
        __dt__14SharedTexturesFv(o->x54, 0);
        if (o != 0) {
            o->x50 = D_80316c4c;
            o->x2c = D_80316c4c + 8;
            o->x30 = D_80316c4c + 0x14;
            o->x34 = D_80316c4c + 0x20;
            o->x38 = D_80316c4c + 0x2c;
            o->x3c = D_80316c4c + 0x38;
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
