/* Ent_CHARACTER_GetYaw @ 8017207c  EXACT GC/2.7 -O4,s -str pool (worker H3) */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"

struct V { virtual float v0(); virtual float v1(); virtual float v2(); virtual float v3(); virtual float v4(); virtual float v5(); virtual float v6(); virtual float v7(); virtual float v8(); virtual float v9(); virtual float v10(); virtual float v11(); virtual float v12(); virtual float v13(); virtual float v14(); virtual float v15(); virtual float v16(); virtual float v17(); virtual float v18(); virtual float v19(); virtual float v20(); virtual float v21(); virtual float v22(); virtual float v23(); virtual float v24(); virtual float v25(); virtual float v26(); virtual float v27(); virtual float v28(); virtual float v29(); virtual float v30(); virtual float v31(); virtual float v32(); virtual float v33(); virtual float v34(); virtual float v35(); virtual float v36(); virtual float v37(); virtual float v38(); virtual float v39(); virtual float v40(); };
/* the value from the object at +0x84 (its virtual 40) when there is one, else the stored +0x30 */
struct ValueSrc { u8 x0[0x30]; float startAngle; u8 x34[0x84 - 0x34]; V *actor; };
extern "C" float GetYaw__13Ent_CHARACTERFv(ValueSrc *p) {
    V *o = p->actor;
    if (o != 0) {
        return o->v40();
    }
    return p->startAngle;
}
