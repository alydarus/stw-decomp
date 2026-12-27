/* 800563d8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SetAimTarget */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct X { char p[0xe50]; char highlight[4]; };
struct W { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual const V3 *GetPosition(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual struct X *v42(); virtual struct W *v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55(); virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69(); virtual void v70(); virtual void v71(); virtual void v72(); virtual void v73(); virtual void v74(); virtual void v75(); virtual void v76(); virtual void v77(); virtual void v78(); virtual void v79(); virtual void v80(); virtual void v81(); virtual void v82(); virtual void v83(); virtual void v84(); virtual void v85(); virtual struct W *v86(); virtual void v87(); virtual void v88(); virtual void v89(); virtual void v90(); };
struct G { void *v; char p[0xc]; };
extern "C" G D_804575a0;
extern "C" void Highlight_StopPulse(char *);
extern "C" void Highlight_StartPulse(char *);
extern "C" void SoundSystem_PlayAt(int, const V3 *, int);
extern "C" void Character_SetAimTarget(Character *o, W *n) {
    if (((W *)o->aimed_entity) != 0) {
        X *x = ((W *)o->aimed_entity)->v42();
        if (x != 0) Highlight_StopPulse(x->highlight);
        else {
            W *w = ((W *)o->aimed_entity)->v43();
            if (w != 0) w->v86()->v78();
        }
    }
    o->aimed_entity = n;
    {
        X *x = ((W *)o->aimed_entity)->v42();
        if (x != 0) Highlight_StartPulse(x->highlight);
        else {
            W *w = ((W *)o->aimed_entity)->v43();
            if (w != 0) {
                w->v86()->v77();
                if (D_804575a0.v == 0) SoundSystem_PlayAt(0x40, w->GetPosition(), 0);
            }
        }
    }
}
