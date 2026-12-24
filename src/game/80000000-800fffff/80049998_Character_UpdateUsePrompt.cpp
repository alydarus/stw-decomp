/* 80049998 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_UpdateUsePrompt; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 800498c0 sets carried_object (character_generated.h) and text. GC 80049a0c..1c passes that text to 800cd48c for line 2. Messages::Clear (800ce0c4) clears line2.text at +0x70. */
/* GC 80049a0c..80049a1c supplies r3-r6 and f1 only. The line 2 path in 800cd48c
   stores the incoming f4 at 800cd7e8 without this caller setting it. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Character;
struct Carried {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31();
    virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35();
    virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39();
    virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43();
    virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47();
    virtual void v48(); virtual void v49(); virtual void v50(); virtual void v51();
    virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59();
    virtual void v60(); virtual void v61(); virtual void v62(); virtual void v63();
    virtual u8 v64(Character *);
};
/* only the virtual functions of Character; its members are in the shared header */
struct CharacterCalls {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41(); virtual void v42(); virtual void v43(); virtual u8 v44();
};
struct MessageLine { const char *text; char p4[0x38 - 4]; };
struct Messages { MessageLine line0, line1, line2, line3, line4, line5; };
struct Hud { char p0[0x1ac8]; Messages messages; };
extern Hud *sda_m7504;
extern "C" int Show__8MessagesFPCciUif(Messages *, char *, int, u32, f32);
extern "C" void Clear__8MessagesFi(Messages *, int);
extern "C" void Character_UpdateUsePrompt(Character *c) {
    if (((CharacterCalls *)c)->v44()) {
        if (((Carried *)c->carried_object) && c->text && ((Carried *)c->carried_object)->v64(c)) {
            Messages *p = &sda_m7504->messages;
            if (!p->line2.text)
                Show__8MessagesFPCciUif(p, c->text, 2, 0, 0.0f);
        }
        if (sda_m7504->messages.line2.text &&
            (!((Carried *)c->carried_object) || !((Carried *)c->carried_object)->v64(c)))
            Clear__8MessagesFi(&sda_m7504->messages, 2);
    }
}
