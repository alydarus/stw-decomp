/* 800a835c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G2 func __ct__15Act67_NpcAttackFP9CharacterP1Xi */
//CPP
#include "match/ctx.h"

#include "match/G2/act3.h"
struct Y { char p[6]; unsigned short h6; };
struct X {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual Y *get();
};
struct Act67_NpcAttack : Activity {
    X *x10; Y *x14; int x18; int x1c;
    virtual void d0();
    Act67_NpcAttack(Character *o, X *p, int st);
};
Act67_NpcAttack::Act67_NpcAttack(Character *o, X *p, int st) : Activity(o, 0x67) {
    x14 = 0;
    o->state30c.b1 = 1;
    x14 = 0;
    x10 = p;
    if (x10) {
        Y *q = x10->get();
        if (q) {
            x10 = 0;
            x14 = q;
            if (q) x18 = q->h6;
        }
    }
    byte().hi.b1 = 0;
    byte().hi.b2 = 0;
    if (st != o->anim.clip_id) loop(o, st);
    x1c = 0;
}
