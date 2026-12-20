/* 80019d4c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_8031187CFP9CharacteriiUcff */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct AnimEntry { char p0[8]; f32 length; char pc[0x25]; u8 impactFrame; };
struct AnimSet { char p0[0xc]; AnimEntry *entries[388]; };
struct AnimPlayer {
    char p0[0xa8]; AnimSet *set; char pac[8];
    int frame; f32 time, speed, loopStart, loopEnd; int loopEndFrame; int id; Bits flags;
};
struct Character {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
    char p4[0x10];
    Vec4 pos;
    char p24[0x20]; u8 x44; char p45[0xb]; f32 yaw; char p54[0x68];
    Bits *progress; char pc0[4]; int char_type; char pc8[0x18];
    AnimPlayer anim; char p1b4[0x10];
    u8 yawChanged; char p1c5[0x43]; Vec4 moveGoal; char p218[0x1b];
    Bits flags233, flags234, flags235, flags236; char p237[2]; Bits flags239, flags23a; char p23b[0xcd];
    Bits flags308; char p309[3]; Bits state30c; char p30d[0xd]; s16 health_hp; char p31c[0x30];
    int health_mode; char p350[0x27c]; int x5cc; Bits flags5d0;
};
struct Activity {
    Bits flags; u8 x1[3];
    Character *owner;
    int id;
    virtual ~Activity();
    virtual void Update();
    virtual void AnimEnded();
    void operator delete(void *) {}    /* activities live in a slot of the character, nothing is freed */
};
struct Activity_803118A4 : Activity {    /* vtable 0x803118A4 */
    Activity_803118A4(Character *c, int id, int animId, u8 x20, u8 x21, f32 nearDist, f32 farDist);    /* 0x80017e34 */
    virtual ~Activity_803118A4();
};
struct Activity_8031187C : Activity_803118A4 {    /* vtable 0x8031187C */
    Activity_8031187C(Character *c, int id, int animId, u8 x20, f32 nearDist, f32 farDist);
    virtual ~Activity_8031187C();
};
Activity_8031187C::Activity_8031187C(Character *c, int id, int animId, u8 x20, f32 nearDist, f32 farDist)
    : Activity_803118A4(c, id, animId, x20, 0, nearDist, farDist) {
    c->flags234.b6 = 1;
    c->flags236.b5 = 0;
    if (!c->v44()) c->health_hp = 1;
}
