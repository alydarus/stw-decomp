/* 8022f43c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func TakeHit__20Ent_INANIMATE_OBJECTFP1BUcUcPv */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

struct B {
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
    virtual Character *v42();
    virtual void v43();
    virtual void v44();
    virtual unsigned char v45();
};
struct C {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3(void *, int);
};
struct Ent_INANIMATE_OBJECT {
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
    virtual unsigned char v74();
    virtual unsigned char v75();
    virtual unsigned char v76();
    virtual void v77();
    virtual void v78();
    virtual void v79();
    virtual void v80(unsigned int, int);
    char p4[0x1c];
    int x20;
    char x24[0x14];
    C *x38;
    unsigned char TakeHit(B *b, unsigned char c, unsigned char d, void *e);
};
extern "C" {
extern unsigned int D_804575a0[];
extern char *sda_m69c0;
unsigned char fn_80066434(Ent_INANIMATE_OBJECT *);
unsigned int Character_GetAttackDamage(Character *, short *, short *, void *);
void Character_RumbleShort(Character *);
void EffectsManager_StartInanimateObjectHit(char *, void *);
}
static inline int ok(Ent_INANIMATE_OBJECT *o, Character *t) {
    return (o->x20 == 0 && t->char_type == 0) || (o->x20 == 2 && t->char_type != 0) || o->x20 == 1;
}
unsigned char Ent_INANIMATE_OBJECT::TakeHit(B *b, unsigned char c, unsigned char d, void *e) {
    Character *t;
    unsigned int k;
    if (D_804575a0[0] && fn_80066434(this)) goto out;
    if (d) {
        if (!v76()) return 0;
    } else if (c) {
        if (!v75()) return 0;
    } else {
        if (!v74()) return 0;
    }
    t = b->v42();
    if (c) {
        if (t) {
            if ((x20 == 0 && t->char_type == 0) || (x20 == 2 && t->char_type != 0) || x20 == 1) k = 0x14;
            else k = 0;
        } else {
            if ((x20 == 2 && !b->v45()) || x20 == 1) k = 0x14;
            else k = 0;
        }
    } else if (t) {
        if (x38) x38->v3(x24, 0);
        if ((x20 == 0 && t->char_type == 0) || (x20 == 2 && t->char_type != 0) || x20 == 1) {
            short s1;
            short s2;
            k = Character_GetAttackDamage(t, &s1, &s2, 0);
        } else k = 0;
    } else {
        k = 0;
    }
    if (k) v80(k, 0);
    if (k) {
        if (t && t->char_type == 0) Character_RumbleShort(t);
        EffectsManager_StartInanimateObjectHit(sda_m69c0, e);
    }
    return 1;
out:
    return 0;
}
