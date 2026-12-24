/* 80091990 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TheSpartanKind_dtor */
#include "match/character_kind.h"
#include "match/character_kind.h"
extern char D_8031b098[], D_80316c4c[];
extern void *sda_m7310;
extern void __dt__8SkeletonFv(void *, int);
extern void f__13Grid_8020d9e8Fv(void *);
extern void Release__10X_8020e424Fv(void *);
extern void __dt__13Grid_8020d9e8Fv(void *, int);
extern void __dt__14SharedTexturesFv(void *, int);
extern void fn_80268d78(void *);
extern void g__15Buffer_80273660Fv(void *);
extern void __dt__15Buffer_80273660Fv(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__14Entry_800640a4Fv(void);
extern void __dt__8ModelSetFv(void);
TheSpartanKind *TheSpartanKind_dtor(TheSpartanKind *o, short f) {
    if (o != 0) {
        void *p;
        int **q;
        unsigned int i;
        signed char j;
        SetVtable(&o->base, D_8031b098);
        Release__10X_8020e424Fv(&o->textures);
        Release__10X_8020e424Fv(sda_m7310);
        if (sda_m7310 != 0) {
            p = sda_m7310;
            Release__10X_8020e424Fv(p);
            fn_80268d78(p);
        }
        if ((q = o->environment) != 0) {
            if (q != 0) {
                int *r = *q;
                if (r != 0) *r = *r - 1;
                fn_80268d78(q);
            }
            o->environment = 0;
        }
        for (i = 0; i < 8; i++) {
            f__13Grid_8020d9e8Fv(&o->parts[i].standard);
            f__13Grid_8020d9e8Fv(&o->parts[i].shiney);
            f__13Grid_8020d9e8Fv(&o->parts[i].metallic);
            f__13Grid_8020d9e8Fv(&o->parts[i].shadow);
            f__13Grid_8020d9e8Fv(&o->parts[i].second);
        }
        f__13Grid_8020d9e8Fv(&o->standard);
        f__13Grid_8020d9e8Fv(&o->shiney);
        for (j = 0; j < 10; j++) {
            if (o->base.skeletons[j] != 0) __dt__8SkeletonFv(o->base.skeletons[j], 1);
        }
        g__15Buffer_80273660Fv(&o->face);
        if (o->x58a8 != 0) __destroy_arr(o->items, __dt__14Entry_800640a4Fv, 0x54, 8);
        __dt__15Buffer_80273660Fv(&o->face, -1);
        if (&o->standard != 0) {
            __dt__13Grid_8020d9e8Fv(&o->shiney, -1);
            __dt__13Grid_8020d9e8Fv(&o->standard, -1);
        }
        if (&o->textures != 0) Release__10X_8020e424Fv(&o->textures);
        __destroy_arr(o->parts, __dt__8ModelSetFv, 0xa80, 8);
        __dt__14SharedTexturesFv(o->parts, 0);
        if (o != 0) {
            SetVtable(&o->base, D_80316c4c);
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
