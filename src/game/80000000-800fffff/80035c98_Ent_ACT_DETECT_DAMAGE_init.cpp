/* 80035c98 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_DETECT_DAMAGE_init */
/* Name: EntLoad_ACT_DETECT_DAMAGE 8026d174 calls it on the new object with target, bone and place. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct V4 {
    f32 x, y, z, w;
    V4 &operator=(const V4 &v) {
        x = v.x;
        y = v.y;
        z = v.z;
        w = v.w;
        return *this;
    }
};
/* Set-up of Ent_ACT_DETECT_DAMAGE, called by its loader 8026d174; bone: the part of the host that 80014214 follows (80035d04) */
struct Ent_ACT_DETECT_DAMAGE {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    char p4[0x54 - 0x4];
    int target;
    char p58[0x64 - 0x58];
    u8 bone;
    char p65[0x68 - 0x65];
    V4 place;
};
extern "C" void Ent_ACT_DETECT_DAMAGE_init(Ent_ACT_DETECT_DAMAGE *o, int target, u8 bone, V4 *place) {
    o->target = target;
    o->bone = bone;
    o->place = *place;
    o->v35();
}
