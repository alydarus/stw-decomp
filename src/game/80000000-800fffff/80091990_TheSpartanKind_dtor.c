/* 80091990 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TheSpartanKind_dtor */
#include "match/character_kind.h"
#include "match/character_kind.h"
extern char __vt__14TheSpartanKind[], D_80316c4c[];
extern void *sda_m7310;
extern void __dt__8SkeletonFv(void *, int);
extern void Free__13CharacterMeshFv(void *);
extern void Release__11TextureFileFv(void *);
extern void __dt__13CharacterMeshFv(void *, int);
extern void __dt__14SharedTexturesFv(void *, int);
extern void Memory_Free(void *);
extern void Free__12MorphTargetsFv(void *);
extern void __dt__12MorphTargetsFv(void *, int);
extern void __destroy_arr(void *, void *, int, int);
extern void __dt__19StaticModelInstanceFv(void);
extern void __dt__8ModelSetFv(void);
TheSpartanKind *__dt__14TheSpartanKindFv(TheSpartanKind *o, short f) {
    if (o != 0) {
        void *p;
        int **q;
        unsigned int i;
        signed char j;
        SetVtable(&o->base, __vt__14TheSpartanKind);
        Release__11TextureFileFv(&o->textures);
        Release__11TextureFileFv(sda_m7310);
        if (sda_m7310 != 0) {
            p = sda_m7310;
            Release__11TextureFileFv(p);
            Memory_Free(p);
        }
        if ((q = o->environment) != 0) {
            if (q != 0) {
                int *r = *q;
                if (r != 0) *r = *r - 1;
                Memory_Free(q);
            }
            o->environment = 0;
        }
        for (i = 0; i < 8; i++) {
            Free__13CharacterMeshFv(&o->parts[i].standard);
            Free__13CharacterMeshFv(&o->parts[i].shiney);
            Free__13CharacterMeshFv(&o->parts[i].metallic);
            Free__13CharacterMeshFv(&o->parts[i].shadow);
            Free__13CharacterMeshFv(&o->parts[i].second);
        }
        Free__13CharacterMeshFv(&o->standard);
        Free__13CharacterMeshFv(&o->shiney);
        for (j = 0; j < 10; j++) {
            if (o->base.skeletons[j] != 0) __dt__8SkeletonFv(o->base.skeletons[j], 1);
        }
        Free__12MorphTargetsFv(&o->face);
        if (o->item_list != 0) __destroy_arr(o->items, __dt__19StaticModelInstanceFv, 0x54, 8);
        __dt__12MorphTargetsFv(&o->face, -1);
        if (&o->standard != 0) {
            __dt__13CharacterMeshFv(&o->shiney, -1);
            __dt__13CharacterMeshFv(&o->standard, -1);
        }
        if (&o->textures != 0) Release__11TextureFileFv(&o->textures);
        __destroy_arr(o->parts, __dt__8ModelSetFv, 0xa80, 8);
        __dt__14SharedTexturesFv(o->parts, 0);
        if (o != 0) {
            SetVtable(&o->base, D_80316c4c);
        }
        if (f > 0) Memory_Free(o);
    }
    return o;
}
