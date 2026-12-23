/* 80091990 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80091990 */
#include "match/character_kind.h"
#include "match/character_kind.h"
extern char D_8031b098[], D_80316c4c[];
extern void *sda_m7310;
extern void fn_8003ba70(void *, int);
extern void fn_8020da30(void *);
extern void fn_8020e424(void *);
extern void fn_8020d9e8(void *, int);
extern void __dt__14SharedTexturesFv(void *, int);
extern void fn_80268d78(void *);
extern void fn_8027339c(void *);
extern void fn_80273660(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void fn_800640a4(void);
extern void fn_80098908(void);
TheSpartanKind *fn_80091990(TheSpartanKind *o, short f) {
    if (o != 0) {
        void *p;
        int **q;
        unsigned int i;
        signed char j;
        SetVtable(&o->base, D_8031b098);
        fn_8020e424(&o->textures);
        fn_8020e424(sda_m7310);
        if (sda_m7310 != 0) {
            p = sda_m7310;
            fn_8020e424(p);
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
            fn_8020da30(&o->parts[i].standard);
            fn_8020da30(&o->parts[i].shiney);
            fn_8020da30(&o->parts[i].metallic);
            fn_8020da30(&o->parts[i].shadow);
            fn_8020da30(&o->parts[i].second);
        }
        fn_8020da30(&o->standard);
        fn_8020da30(&o->shiney);
        for (j = 0; j < 10; j++) {
            if (o->base.skeletons[j] != 0) fn_8003ba70(o->base.skeletons[j], 1);
        }
        fn_8027339c(&o->face);
        if (o->x58a8 != 0) __destroy_arr(o->items, fn_800640a4, 0x54, 8);
        fn_80273660(&o->face, -1);
        if (&o->standard != 0) {
            fn_8020d9e8(&o->shiney, -1);
            fn_8020d9e8(&o->standard, -1);
        }
        if (&o->textures != 0) fn_8020e424(&o->textures);
        __destroy_arr(o->parts, fn_80098908, 0xa80, 8);
        __dt__14SharedTexturesFv(o->parts, 0);
        if (o != 0) {
            SetVtable(&o->base, D_80316c4c);
        }
        if (f > 0) fn_80268d78(o);
    }
    return o;
}
