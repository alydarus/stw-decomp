/* 80049998 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80049998 */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Carried { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual u8 v64(Character *); };
struct Character { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44(); char p4[0x2cc]; Carried *x2d0; void *x2d4; };
struct Prompt { char p0[0x70]; void *x70; };
struct Hud { char p0[0x1ac8]; Prompt x1ac8; };
extern Hud *sda_m7504;
extern "C" void fn_800cd48c(Prompt *, void *, int, int, f32);
extern "C" void fn_800ce0c4(Prompt *, int);
extern "C" void fn_80049998(Character *c) {
    if (c->v44()) {
        if (c->x2d0 && c->x2d4 && c->x2d0->v64(c)) {
            Prompt *p = &sda_m7504->x1ac8;
            if (!p->x70) fn_800cd48c(p, c->x2d4, 2, 0, 0.0f);
        }
        if (sda_m7504->x1ac8.x70 && (!c->x2d0 || !c->x2d0->v64(c))) fn_800ce0c4(&sda_m7504->x1ac8, 2);
    }
}
