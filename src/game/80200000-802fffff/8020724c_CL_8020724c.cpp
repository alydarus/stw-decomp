/* CL_8020724c @ 8020724c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* Character fields (+0x233 flags233, +0x234 flags234, +0x24c activity, +0x310 health.stats, +0x5e4 last_attacker,
   +0x5e8 last_attacker_uid) and Entity::uid (+0x6) from include/include/character_generated.h and w6_types.h;
   EntityManager_trigger @ 0x80066f40, Activities_StartExplosiveDeath @ 0x800217fc (data/functions.csv). */
//CPP
#include "match/ctx.h"

struct BattleStats { char p[0x77]; u8 s0:2; u8 mode:2; u8 s1:4; };
struct Entity { char p[4]; u16 h4; u16 uid; };
struct ActivitySlot {
    u8 g0:1; u8 g1:1; u8 g2:1; u8 g3:1; u8 g4:1; u8 g5:1; u8 g6:1; u8 g7:1;
    u8 h0:1; u8 h1:1; u8 h2:1; u8 h3:1; u8 h4:1; u8 h5:1; u8 h6:1; u8 h7:1;
    char pad[6];
    int id;
};
struct Health { BattleStats *stats; };
struct Character {
    char p0[0x233];
    u8 e0:1; u8 e1:1; u8 e2:1; u8 e3:1; u8 e4:1; u8 e5:1; u8 e6:1; u8 e7:1;
    u8 a0:1; u8 a1:1; u8 a2:1; u8 a3:1; u8 a4:1; u8 a5:1; u8 a6:1; u8 a7:1;
    char pa[3]; u8 b238; char pb[0x13];
    ActivitySlot activity;
    char p258[0x310 - 0x258];
    Health health;
    char p314[0x5e4 - 0x314]; Entity *last_attacker; unsigned last_attacker_uid;
};
struct Y {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void v59();
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80();
    virtual void v81();
    virtual void v82();
    virtual Entity *v83();
    char p0[0x1c]; Character *actor; char p1[0x30]; u8 f0:1; u8 f1:1; u8 f2:1; u8 f3:1; u8 f4:1; u8 f5:1; u8 f6:1; u8 f7:1; char p2[3]; Entity *r58; char p3[0x28]; float f84;
};
extern float G434[8];
extern char D_8035B330[];
extern "C" void fn_80206254(Y *);
extern "C" void EntityManager_trigger(char *, int, Character *);
extern "C" void Activities_StartExplosiveDeath(ActivitySlot *, Entity *, int, int);
inline void fire(Y *y, int p) {
    Character *x = y->actor;
    x->activity.g1 = 1; x->activity.g4 = 1; x->activity.h3 = 1;
    x = y->actor;
    if (x->last_attacker) { if (x->last_attacker_uid != x->last_attacker->uid) x->last_attacker = 0; }
    Activities_StartExplosiveDeath(&y->actor->activity, x->last_attacker, p, p);
}
void fn_8020724c(Y *y) {
    Character *x;
    if (!y->actor->health.stats->mode) { fn_80206254(y); return; }
    y->f84 += G434[1];
    if (y->f5 && !y->actor->b238) {
        if (y->r58) EntityManager_trigger(D_8035B330, y->r58->h4, y->actor);
        else { Entity *r = y->v83(); if (r) EntityManager_trigger(D_8035B330, r->h4, y->actor); }
    }
    x = y->actor;
    if (x->e3 && !y->f5) fire(y, 1);
    else if (x->a1) fire(y, 1);
    else if (!x->a0) {
        if (x->activity.id != 0xbf) {
            bool c;
            if (x->activity.id == 0x3d) { c = (x->activity.g2 || x->activity.g1); if (!c) goto done; }
            fire(y, 0);
        }
    }
    done:
    fn_80206254(y);
}
