/* Ent_ACT_ATTACK_init @ 8003443c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Field names: reaction_codes (8002ecd4: code 8 keeps the old one). */
/* GC 8006901c names type 21 ET_SET_USE_TARGET. Case 9 at 80067ad0 matches Xbox 1363d6 (inputs +0x74/+0x78). */
/* Class: the loader switch of 80067ad0 sends entity type 9 to 80269acc, which builds this class (vtable 80312fb0);
   the Xbox build names type 9 ET_ACT_ATTACK. init: called by the loader right after the constructor. */
//CPP
#include "match/ctx.h"

/* class, field and helper names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
struct Ent_ACT_ATTACK {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35();
    char p4[0x2c - 0x4];
    int reaction_codes[6];
    char p44[0x54 - 0x44];
    int target;
    int kind;
    char p5c[0x64 - 0x5c];
    u8 can_finish;
};
extern "C" void Ent_ACT_ATTACK_init(Ent_ACT_ATTACK *o, int kind, int target) {
    o->target = target;
    o->kind = kind;
    if (o->kind == 3 || o->kind == 4 || o->kind == 0) {
        o->can_finish = 1;
    } else {
        o->reaction_codes[0] = 5;
        o->reaction_codes[1] = 5;
        o->reaction_codes[2] = 5;
        o->reaction_codes[3] = 5;
        o->reaction_codes[4] = 10;
        o->reaction_codes[5] = 10;
    }
    o->v35();
}
