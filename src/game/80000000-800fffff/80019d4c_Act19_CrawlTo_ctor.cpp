/* 80019d4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__13Act19_CrawlToFP9CharacteriiUcff */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct Skeleton { char p0[0xc]; AnimEntry *entries[388]; };
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
};
struct Owner;
struct Act0e_MoveTo : Activity {    /* vtable 0x803118A4 */
    Act0e_MoveTo(Character *c, int id, int animId, unsigned char x20, unsigned char x21, float nearDist, float farDist);    /* 0x80017e34 */
    virtual ~Act0e_MoveTo();
};
struct Act19_CrawlTo : Act0e_MoveTo {    /* vtable 0x8031187C */
    Act19_CrawlTo(Character *c, int id, int animId, u8 x20, f32 nearDist, f32 farDist);
    virtual ~Act19_CrawlTo();
};
Act19_CrawlTo::Act19_CrawlTo(Character *c, int id, int animId, u8 x20, f32 nearDist, f32 farDist)
    : Act0e_MoveTo(c, id, animId, x20, 0, nearDist, farDist) {
    c->flags234.b1 = 1;
    c->flags236.b2 = 0;
    if (!((CharacterCalls *)c)->v44()) c->health.hp = 1;
}
