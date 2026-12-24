/* 80190e50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_UpdateAmmoDisplay */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44(); };
struct Y { char p[0x20]; V *v; };
struct O { char p[0x1c]; u8 b1c; char p1d[0x194 - 0x1d]; Y *y; char p198[0x18]; u8 b1b0; };
extern "C" char D_80361bf8[];
extern "C" char *sda_m7504;
extern "C" void *Ent_BALLISTA3_GetAmmoText(O *);
extern "C" void *TextManager_GetText(void *, void *, int);
extern "C" void HealthBars_Add(void *, O *, int, void *, int);
extern "C" void HealthBars_Remove(void *, O *);
extern "C" void Ent_BALLISTA3_UpdateAmmoDisplay(O *o) {
    if (o->y->v && o->y->v->v44() && !o->b1b0) {
        HealthBars_Add(sda_m7504 + 0xcd4, o, 3, TextManager_GetText(D_80361bf8, Ent_BALLISTA3_GetAmmoText(o), 0), 0x14);
        o->b1b0 = 1;
    }
    if (!o->b1c || (o->b1b0 && !o->y->v)) {
        HealthBars_Remove(sda_m7504 + 0xcd4, o);
        o->b1b0 = 0;
    }
}
