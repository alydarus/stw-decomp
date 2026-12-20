/* 8028d190 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8028d190 */
//CPP
#include "match/ctx.h"

/* 8028d190: runs the choice of this screen: nothing while the player has flag 0x40 and the screen is not up yet,
   otherwise opens it, or hands over to 8028d50c when it is up */
#include "match/ctx.h"
typedef unsigned char u8;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Actor { char p0[0x233]; Bits f233; };
struct Level {
    char p0[8];
    Actor *player;
    static Actor *Player();
};
struct Screen {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
    virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20();
    virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27();
    virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void v40(); virtual void v41();
    virtual void v42(); virtual void v43(); virtual void v44(); virtual void v45(); virtual void v46(); virtual void v47(); virtual void v48();
    virtual void v49(); virtual void v50(); virtual void v51(); virtual void v52(); virtual void v53(); virtual void v54(); virtual void v55();
    virtual void v56(); virtual void v57(); virtual void v58(); virtual void v59(); virtual void v60(); virtual void v61(); virtual void v62();
    virtual void v63(); virtual void v64(); virtual void v65(); virtual void v66(); virtual void v67(); virtual void v68(); virtual void v69();
    virtual void Open();            /* vtable offset 0x120 */
    char p4[0x34];
    u8 x38;
    u8 up;
};
extern "C" {
extern Level D_80358f58;
void fn_80043c9c(Actor *, int);
void fn_80066840(Screen *);
void fn_8028d50c(Screen *);
void fn_8028d190(Screen *s);
}
inline Actor *Level::Player() {
    Level &level = D_80358f58;
    return level.player;
}
void fn_8028d190(Screen *s) {
    if (Level::Player()->f233.b1 && !s->up) return;
    if (!s->up) {
        s->x38 = 1;
        fn_80043c9c(Level::Player(), 0);
        fn_80066840(s);
        s->Open();
    } else {
        fn_8028d50c(s);
    }
}

