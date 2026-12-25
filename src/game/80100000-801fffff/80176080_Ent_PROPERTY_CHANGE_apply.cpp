/* 80176080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_PROPERTY_CHANGE_apply */
//CPP
#include "match/ctx.h"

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
};
struct A { char p[0x14]; unsigned int change; };
extern "C" {
void Entity_set_enabled(B *, int);
unsigned char Entity_is_enabled_with_parents(B *);
}
extern "C" void Ent_PROPERTY_CHANGE_apply(A *a, int u, B *b) {
    switch (a->change) {
    case 0: Entity_set_enabled(b, 1); break;
    case 1: Entity_set_enabled(b, 0); break;
    case 2:
        if (Entity_is_enabled_with_parents(b)) Entity_set_enabled(b, 0);
        else Entity_set_enabled(b, 1);
        break;
    case 3: b->v10(); break;
    case 4: b->v11(); break;
    case 5: b->v12(); break;
    case 6: b->v13(); break;
    case 7: b->v14(); break;
    case 8: b->v15(); break;
    case 9: b->v16(); break;
    case 10: b->v17(); break;
    case 11: b->v18(); break;
    case 12: b->v19(); break;
    case 13: b->v20(); break;
    case 14: b->v21(); break;
    case 15: b->v22(); break;
    case 16: b->v22(); break;    /* ORIGINAL FAULT: the same slot as change 15 (+0x60); slot +0x64 (v23) is never called. No shipped level uses 16. */
    case 17: b->v24(); break;
    case 18: b->v25(); break;
    case 19: b->v26(); break;
    case 20: b->v27(); break;
    case 21: b->v28(); break;
    }
}
